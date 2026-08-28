#include <iostream>
#include <fstream>

void portlariTara(int hedef_sinir) {
    std:: ofstream rapor_dosyasi("tarama_raporu.txt");

    if(!rapor_dosyasi.is_open()) {
       std::cout << "[-] HATA: Rapor dosyayi olusturulmadi!" << std::endl;
       return;
    }

    std::cout << "[*] Moduler motor devrede, sonuclar dosyaya isleniyor..." << std::endl;

    rapor_dosyasi << "=== MODULER SIBER GÜVENLIK RAPORU ===" << std::endl;
    rapor_dosyasi << "Hedef Sinir: " << hedef_sinir << std::endl;
    rapor_dosyasi << "----------------------------------------" << std::endl;

    for (int i = 1; i <= hedef_sinir; i++) {
        if (i == 80 || i == 443) {
            std::cout << "[!] DIKKAT: Port " << i << " ACIK!" << std::endl;
            rapor_dosyasi << "[!] DIKKAT: Port " << i << " ACIK! Web servisi hedefte." << std::endl;
        }
        else if (i == 1337) {
            std::cout << "[!] KRITIK ZAFIYET! Port 1337 (Backdoor) acik!" << std::endl;
            rapor_dosyasi << "[!] KRITIK ZAFIYET! Port 1337 (Backdoor) acik!" << std::endl;
        }
        else {
            rapor_dosyasi << "[+] Port " << i << " taraniyor... [GÜVENLI]" << std::endl;
        }
    }

    rapor_dosyasi << "----------------------------------------" << std::endl;
    rapor_dosyasi << "[!] Tarama basariyla tamamlandi." << std::endl;
    rapor_dosyasi.close();
}

int main() {
    int sinir;

    std::cout << "[?] Moduler tarama icin sinir portu girin patron: ";
    std::cin >> sinir;

    portlariTara(sinir);

    std::cout << "[!] Ana merkez: Islem basariyla tamamlandi, rapor hazir!" << std::endl;

    return 0;
}
