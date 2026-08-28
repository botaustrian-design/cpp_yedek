import time
import random
import sys

def huzur():
    mesajlar = [
        "✨ Yıldızlar kayar, irade kalır...",
        "🌿 Derin bir nefes al, her şey yolunda...",
        "💡 İçindeki o güç hiçbir yere gitmedi.",
        "☕ Sakinleş, anın tadını çıkar..."
    ]
    
    print("\033[96m" + "~"*40)
    print("   DİJİTAL DİNLENME ALANI")
    print("~" * 40 + "\033[0m\n")
    
    for _ in range(6):
        secim = random.choice(mesajlar)
        sys.stdout.write(f"\r{secim}")
        sys.stdout.flush()
        time.sleep(2.5)
        sys.stdout.write("\r" + " "*50)
        sys.stdout.flush()
    
    print("\n\n\033[92m[✓] Zihin dinlendi. Sen kazandın koçum. 🤍\033[0m\n")

if __name__ == "__main__":
    huzur()

