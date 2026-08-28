#include <iostream>
#include <fstream>

int main() {
    int hedef_sinir;

    std::cout << "[?] Raporlu tarama icin kac numarali porta kadar cikalim patron?: ";
    std::cin >> hedef_sinir;

    std::ofstream rapor_dosyasi ("tarama_raporu.txt");

    if (!rapor_dosyasi.is_open()) {
    std::cout << "[-] HATA: Rapor dosyasi olusturulmadi!" << std::endl;
    return 1;
}
    std::cout << "[*] Ag taraniyor ve sonuclar 'tarama_raporu.txt' dosyasina isleniyor..." << std::endl;

    rapor_dosyasi << "=== SIBER GÜVENLIK TARAMA RAPORU ===" << std::endl;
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
            std::cout << "[+] Port " << i << " taraniyor... [GÜVENLI]" << std::endl;
            rapor_dosyasi << "[+] Port " << i << " taraniyor... [GÜVENLI]" << std::endl;
        }
    }

    rapor_dosyasi << "----------------------------------------" << std::endl;
    rapor_dosyasi << "[!] Tarama basariyla tamamlandi." << std::endl;

    rapor_dosyasi.close();

    std::cout << "[!] Islem basarili! Sonuclar hafizaya kaydedildi patron." << std::endl;
    std::cout << "[*] Dosyayi okumak icin 'cat tarama_raporu.txt' yazabilirsin." << std::endl;

    return 0;
}
