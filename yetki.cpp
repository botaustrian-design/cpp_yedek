#include <iostream>
#include <string>

int main() {
    std::string kod;

    std::cout << "Sisteme erisim kodunu gir: ";
    std::cin >>  kod;

    if (kod == "root") {
        std::cout << "[+] TAM YETKI: Hos geldin ana Yönetici (Patron)!" << std::endl;
    }
    else if (kod == "Admin") {
        std::cout << "[*] ORTA YETKI: Hos geldin sistem sorumlusu." << std::endl;
    }
    else {
        std::cout << "[-] ALARM! Izinsiz giris girisimi tespit edildi, IP banlandi!" << std::endl;
    }

    return 0;
}
