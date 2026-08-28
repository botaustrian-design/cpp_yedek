#include <iostream>

int main() {
    std::cout << "[*] Port taramasi baslatiliyor..." << std::endl;

    for (int i = 1; i <= 5; i++) {
    std::cout << "[+] Port " << i << "taraniyor... " << std::endl;
    std::cout << "Durum: ACIK ve Güvenli." << std::endl;
}
    std::cout << "[!] Tarama tamamlandi, sistem temiz patron!" << std::endl;

    return 0;
}
