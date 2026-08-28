#include <iostream>
#include <string>
#include <vector>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <fcntl.h>
#include <netdb.h>
#include <chrono>

bool scan_port(const std::string& host, int port, int timeout_ms) {
    int sock = socket(AF_INET, SOCK_STREAM, 0);
    if (sock < 0) return false;

    // Set non-blocking
    int flags = fcntl(sock, F_GETFL, 0);
    fcntl(sock, F_SETFL, flags | O_NONBLOCK);

    sockaddr_in sa{};
    sa.sin_family = AF_INET;
    sa.sin_port = htons(port);
    inet_pton(AF_INET, host.c_str(), &sa.sin_addr);

    connect(sock, (struct sockaddr*)&sa, sizeof(sa));

    fd_set fdset;
    FD_ZERO(&fdset);
    FD_SET(sock, &fdset);

    timeval tv{};
    tv.tv_sec = timeout_ms / 1000;
    tv.tv_usec = (timeout_ms % 1000) * 1000;

    int res = select(sock + 1, NULL, &fdset, NULL, &tv);
    bool open = false;

    if (res > 0) {
        int valopt;
        socklen_t lon = sizeof(int);
        if (getsockopt(sock, SOL_SOCKET, SO_ERROR, (void*)(&valopt), &lon) < 0) {
            open = false;
        } else {
            open = (valopt == 0);
        }
    }

    close(sock);
    return open;
}

int main(int argc, char* argv[]) {
    if (argc < 3) {
        std::cout << "kullanim: " << argv[0] << " <hedef_ip> <baslangic_portu> <bitis_portu>\n";
        return 1;
    }

    std::string host = argv[1];
    int start_port = std::stoi(argv[2]);
    int end_port = std::stoi(argv[3]);

    std::cout << "tarama basliyor: " << host << " (" << start_port << "-" << end_port << ")\n";

    for (int port = start_port; port <= end_port; ++port) {
        if (scan_port(host, port, 200)) {
            std::cout << "[+] port acik: " << port << "\n";
        }
    }

    std::cout << "tarama tamamlandi.\n";
    return 0;
}

