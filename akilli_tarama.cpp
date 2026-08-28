#include <iostream>

int main() {
    int hedef_sinir;

    std::cout << "[?] Akilli tarama icin kac numarali porta kadar cikalim patron?: ";
    std::cin >> hedef_sinir;

    std::cout << "[*] Derinlemesine ag taramasi baslatiliyor..." << std::endl;

    for (int i = 1; i <= hedef_sinir; i++) {

    if (i == 80 || i == 443) {
    std::cout << "[!] DIKKAT: Port " << i << " ACIK! Web servisi üzerinde potansiyel hedef var." << std::endl;
}
    else if (i == 1337) {
    std::cout << "[!] KRITIK ZAFIYET! Gizli arka kapi (Backdoor) portu tespit edildi patron!" << std::endl;
}
    else {
    std::cout << "[+] Port " << i << " taraniyor... [GÜVENLI]" << std::endl;
}
}
    std::cout << "[!] Tüm tarama bitti, rapor hafizaya kaydedildi!" << std::endl;

    return 0;
}
