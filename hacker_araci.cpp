#include <iostream>
#include <fstream>
#include <string>

void portlariTara() {
    int hedef_sinir;
    std::cout << "[?] Hedef port siniri kac olsun patron?: ";
    std::cin >> hedef_sinir;

    std::ofstream  rapor_dosyasi("tarama_raporu.txt");

    if (!rapor_dosyasi.is_open()) {
        std::cout << "[-] HATA: Rapor dosyasi olusturulmadi!" << std::endl;
        return;
    }

    std::cout << "[*] Tarama baslatildi, sonuclar dosyaya isleniyor..." << std::endl;

    rapor_dosyasi << "=== SIBER GÜVENLIK TARAMA RAPORU ===" << std::endl;
    rapor_dosyasi << "Hedef Sinir: " << hedef_sinir << std::endl;
    rapor_dosyasi << "----------------------------------------" << std::endl;

    for (int i = 1; i <= hedef_sinir; i++) {
        if (i == 80 || i == 443) {
            rapor_dosyasi << "[!] DIKKAT: Port " << i << " ACIK! Web servisi hedefte." << std::endl;
        }
        else if (i == 1337) {
            rapor_dosyasi << "[!] KRITIK ZAFIYET! Port 1337 (Backdoor) acik!" << std::endl;
        }
        else {
            rapor_dosyasi << "[+] Port " << i << " taraniyor... [GÜVENLI]" << std::endl;
        }
    }

    rapor_dosyasi << "----------------------------------------" << std::endl;
    rapor_dosyasi << "[!] Tarama basariyla tamamlandi." << std::endl;
    rapor_dosyasi.close();

    std::cout << "[!] Tarama bitti! Rapor 'tarama_raporu.txt' dosyasina kaydedildi." << std::endl;
}

void raporuOku() {
    std::ifstream rapor_oku("tarama_raporu.txt");

    if (!rapor_oku.is_open()) {
        std::cout << "[-] HATA: Henuz okunacak bir rapor yok! Önce tarama yapmalisin." << std::endl;
        return;
    }

    std::cout << "\n================ RAPOR ICERIGI ================" << std::endl;
    std::string satir;
    while (getline(rapor_oku, satir))
        std::cout << satir << std::endl;

    std::cout << "===============================================\n" << std::endl;

    rapor_oku.close();
}

int main() {
    int secim;

    do {
        std::cout << "\n==============================" << std::endl;
        std::cout << "    HACKER ARAC YÖNETICISI    " << std::endl;
        std::cout << "==============================" << std::endl;
        std::cout << "[1] Port Tara ve Rapor Olustur" << std::endl;
        std::cout << "[2] Kayitli Raporu Oku (Cat)" << std::endl;
        std::cout << "[3] Guvenli Cikis" << std::endl;
        std::cout << "[4] Secimin ne patron?: ";
        std:: cin >> secim;

        switch (secim) {
            case 1:
                portlariTara();
                break;
            case 2:
                raporuOku();
                break;
            case 3:
                std::cout << "[*] Sistemden cikiliyor... Guvenle kal patron!" << std::endl;
                break;
            default:
                std::cout << "[-] Gecersiz secim! 1, 2 veya 3 secin." << std::endl;
        }

    } while (secim != 3);

    return 0;
}
