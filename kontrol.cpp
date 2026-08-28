#include <iostream>
#include <string>

int main() {
    std::string sifre;

    std::cout << "Sisteme sizmak icin anahtar kelimeyi gir: ";
    std::cin >> sifre;

    if (sifre == "root") {
        std::cout << "[+] Basarili! Guvenlik duvari asildi, hos geldin patron." << std::endl;

    } else {
        std::cout << "[-] ALARM! Yanlis anahtar kelime, sistem kilitlendi!" << std::endl;
    }

    return 0;
}
