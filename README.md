# Denge Robotu: iki tekerlekli ilaç taşıyan robot

YTÜ EEF ÇDTP, 2026-2027 Güz dönemi projesi. ESP32 ile kendini dik tutan, üst katında ilaç taşıyan iki tekerlekli bir denge robotu.

<p align="center">
  <img src="gorseller/01_on_sol_izometrik.png" alt="Denge robotunun önden-soldan 3B görünümü" width="520">
</p>

Robot 6 Aralık 2026'daki testte **271 saniye** düşmeden ve titremeden ayakta kaldı.

## Sayfalar

| Sayfa | İçerik |
|---|---|
| [1. Pinout](docs/1-pinout.md) | ESP32'de kullanılan 14 pin, her birine ne bağlı ve pinlerden ne okunuyor |
| [2. Yazılım](docs/2-yazilim.md) | 271 saniyelik test ayarları, kodun bölüm bölüm açıklaması ve kodun tamamı |
| [3. Robot görselleri](docs/3-robot-gorselleri.md) | Robotun, pil grubunun ve şarj istasyonunun 3B çizimleri |

## Donanım

| Parça | Görevi |
|---|---|
| ESP32 DevKit (WROOM-32) | Ana kart: denge hesabı, Wi-Fi bağlantısı |
| MPU6050 | Jiroskop ve ivmeölçer, eğim açısı |
| L298N | İki motoru süren motor sürücü |
| 2 × TT motor + LM393 enkoder | Tekerler ve teker dönüşünün ölçümü |
| HC-SR04 | Önündeki engele uzaklık |
| 3S 18650 pil + BMS | Güç kaynağı (yaklaşık 9–12,6 V) |
| XL4015 | Şarj devresi |
| PC817 optokuplör modülü | Şarj istasyonuna takılı olup olmadığını algılama |

## Klasörler

```
firmware/denge_robotu/denge_robotu.ino   ESP32 kodu (Arduino IDE)
firmware/denge_robotu/*.ornek.h          Wi-Fi ve parola ayar dosyalarının şablonları
firmware/iyi_ayar.json                   271 saniyelik testin ayarları
docs/                                    Pinout, yazılım ve görsel sayfaları
gorseller/                               3B çizimler
```

## Kodu derlemek için

1. `firmware/denge_robotu` klasöründeki üç `.ornek.h` dosyasının kopyasını alın ve adlarındaki `.ornek` kısmını silin (`wifi_ayar.h`, `hotspot_ayar.h`, `ota_ayar.h`).
2. Bu dosyalara kendi Wi-Fi adınızı ve parolalarınızı yazın. Bu dosyalar `.gitignore` ile depoya gönderilmez.
3. Arduino IDE'de kart olarak **ESP32 Dev Module** seçip yükleyin.
