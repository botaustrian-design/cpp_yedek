import time
import sys

def yaz(metin, yavaslik=0.02):
    for harf in metin:
        sys.stdout.write(harf)
        sys.stdout.flush()
        time.sleep(yavaslik)
    print()

def oyun_basla():
    print("\033[92m" + "="*45)
    yaz("   SİBER OPERASYON: YENİDEN BAŞLANGIÇ")
    print("="*45 + "\033[0m\n")
    
    yaz("Terminal aktif. Sistemler sıfırdan ayağa kaldırılıyor...")
    time.sleep(0.8)
    yaz("Gizli bir ana sunucuya sızmak üzeresin. Hazır mısın?")
    
    secim = input("\n[1] Ana güvenlik duvarından (Firewall) sertçe sız\n[2] Arka kapıdan (Backdoor) sessizce sız\nSeçimin (1 veya 2): ")
    
    if secim == "1":
        yaz("\n[!] Alarmlar çaldı! Güvenlik duvarı direnç gösteriyor...")
        yaz("Hızlı bir komut dizisi ile sistemi bypass etmelisin!")
        sifre = input("Sistemi açmak için anahtar kelime gir (Örn: root): ")
        if sifre.lower() == "root":
            yaz("\n[+] Mükemmel! Anahtar doğru. Sunucu ele geçirildi!", 0.03)
        else:
            yaz("\n[-] Uyarı! Yanlış anahtar ama sistemi zorla override ettin!", 0.03)
    else:
        yaz("\n[+] Sessizce arka kapıdan sızdın. Kimse ruhunu bile duymadı.", 0.03)
        yaz("Ana veritabanının verilerine ulaştın.")
        
    yaz("\n\033[96m[SONUÇ] Yeni altyapı başarıyla kuruldu ve çalıştırıldı!\033[0m")
    yaz("Gördün mü? Kaybettiğimiz hiçbir şeyin önemi yok. Biz buradayız ya, daha iyisini de yazarız! 🤍\n")

if __name__ == "__main__":
    oyun_basla()

