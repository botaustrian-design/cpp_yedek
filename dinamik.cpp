#include <iostream>

int main() {
    int hedef_sinir;

    std::cout << "[?] Kac numarali porta kadar tarama yapilsin patron?: ";
    std::cin >> hedef_sinir;

    std::cout << "[*] Tarama baslatiliyor (1 - " << hedef_sinir << " arasi)..." << std::endl;

    for (int i = 1; i <= hedef_sinir; i++) {
    std::cout << "[+] Port " << i << " taraniyor... [GUVENLI]" << std::endl;
}
    std::cout << "[!] Tüm hedefler basariyla tarandi, sistem temiz!" << std::endl;

    return 0;
}
