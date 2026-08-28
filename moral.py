import time
import sys

def renkli_yaz(metin):
    # Rengarenk ANSI kodları
    renklar = ['\033[91m', '\033[92m', '\033[93m', '\033[94m', '\033[95m', '\033[96m']
    for i, harf in enumerate(metin):
        sys.stdout.write(renklar[i % len(renklar)] + harf)
        sys.stdout.flush()
        time.sleep(0.03)
    print('\033[0m')

print("\n" + "="*45)
renkli_yaz("   SISTEM YENIDEN BASLATILIYOR... ")
print("="*45 + "\n")

mesajlar = [
    "[+] Dosyalar silindi ama o irade hala sende!",
    "[+] Sıfırdan başlamak, en güçlü hikayelerin miladıdır.",
    "[+] Bugün mola günü, yarın her şeyi daha iyi kuracağız.",
    "[+] Kahveni al, yaslan arkana. Yalnız değilsin koçum! 🤍"
]

for m in mesajlar:
    renkli_yaz(m)
    time.sleep(0.7)

print("\n" + "="*45)
renkli_yaz("   HER SEY KONTROL ALTINDA. DEVAM ET! ")
print("="*45 + "\n")

