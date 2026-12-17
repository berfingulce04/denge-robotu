[Ana sayfa](../README.md) · **1. Pinout** · [2. Yazılım](2-yazilim.md) · [3. Robot görselleri](3-robot-gorselleri.md)

# 1. ESP32 pinout

Robot ESP32 DevKit (WROOM-32) üzerinde 14 GPIO kullanıyor: 6'sı motor sürücüye, 2'si jiroskoba, 2'si enkoderlere, 2'si mesafe sensörüne, 1'i şarj algılamaya, 1'i pil ölçümüne ayrılmış. Tablodaki adlar [`denge_robotu.ino`](../firmware/denge_robotu/denge_robotu.ino) içindeki sabitlerle aynıdır.

## Pin tablosu

| GPIO | Koddaki adı | Bağlı olduğu yer | Yön | Görevi |
|---|---|---|---|---|
| 25 | PIN_ENA | L298N ENA | Çıkış (PWM) | Sol motorun hızı |
| 27 | PIN_IN1 | L298N IN1 | Çıkış | Sol motorun yönü |
| 14 | PIN_IN2 | L298N IN2 | Çıkış | Sol motorun yönü |
| 26 | PIN_ENB | L298N ENB | Çıkış (PWM) | Sağ motorun hızı |
| 32 | PIN_IN3 | L298N IN3 | Çıkış | Sağ motorun yönü |
| 33 | PIN_IN4 | L298N IN4 | Çıkış | Sağ motorun yönü |
| 21 | PIN_SDA | MPU6050 SDA | I2C veri | Jiroskop ve ivmeölçer verisi |
| 22 | PIN_SCL | MPU6050 SCL | I2C saat | 400 kHz I2C saati |
| 34 | PIN_ENC_L | Sol LM393 enkoder çıkışı | Giriş (kesme) | Sol teker yarık sayısı |
| 35 | PIN_ENC_R | Sağ LM393 enkoder çıkışı | Giriş (kesme) | Sağ teker yarık sayısı |
| 19 | PIN_TRIG | HC-SR04 TRIG | Çıkış | Ölçümü başlatan 10 µs darbe |
| 18 | PIN_ECHO | HC-SR04 ECHO (1k/2k bölücüden) | Giriş (kesme) | Yankı süresi, yani mesafe |
| 16 | PIN_OPTO | PC817 optokuplör çıkışı | Giriş (iç pull-down) | Şarj var mı |
| 36 (VP) | PIN_PIL | Pil + → 100 kΩ → VP → 10 kΩ → GND, VP–GND arası 100 nF | Analog giriş | Pil gerilimi |

Optokuplörün çıkış tarafının besleme ucu ESP32'nin 3V3 pinine bağlıdır. GPIO34, 35 ve 36 yalnızca giriş olabilen ve iç pull-up/pull-down direnci olmayan pinlerdir.

## Gruplara göre

| Grup | Pinler |
|---|---|
| Sol motor (L298N) | ENA 25, IN1 27, IN2 14 |
| Sağ motor (L298N) | ENB 26, IN3 32, IN4 33 |
| MPU6050 (I2C, 400 kHz) | SDA 21, SCL 22 |
| Enkoderler | Sol 34, Sağ 35 |
| HC-SR04 | TRIG 19, ECHO 18 |
| Şarj algılama | GPIO16 (1 = şarjda) |
| Pil ölçümü | GPIO36 / VP (100k/10k bölücü, ×11) |

## Pinlerden okunan değerler

Denge döngüsü saniyede 200 kez (5 ms'de bir) çalışır. Jiroskop ve enkoderler her turda, pil 20 ms'de bir, mesafe 60 ms'de bir okunur.

| Kaynak | Pin | Ham okunan | Koddaki dönüşüm | Kullanıldığı yer |
|---|---|---|---|---|
| MPU6050 jiroskop | 21/22 | 3 eksen açısal hız, 16 bit, ±500 °/s | (ham − sıfır) / 65,5 → °/s → rad/s | Eğim hızı `dth`, dönüş hızı `gz` |
| MPU6050 ivmeölçer | 21/22 | 3 eksen ivme, 16 bit, ±4 g | ham / 8192 → g | Yerçekiminden eğim açısı `thAcc` |
| Sol / sağ enkoder | 34 / 35 | Her yarık kenarında kesme (teker turu başına 40 kenar) | Kenar sayısı × 2π/40 → teker açısı; kenarlar arası süre → teker hızı | Teker konumu `phi`, hızı `dphi` |
| HC-SR04 | 19 → 18 | ECHO darbesinin süresi (µs) | süre / 58 → cm; 100 µs altı ve 25 ms üstü geçersiz (−1) | Engel mesafesi (şimdilik yalnızca ekrana yazılıyor) |
| PC817 | 16 | Dijital 0 / 1 | 1 = şarj gerilimi var | Şarj algılama |
| Pil bölücü | 36 | Pindeki gerilim (mV, kalibre edilmiş ADC) | pin V × 11 (`pil V` komutuyla multimetreye göre düzeltilir), 0,5 s süzgeç | Pil gerilimi gösterimi |

Eğim açısı tek bir sensörden alınmaz: tamamlayıcı süzgeç jiroskobun hızlı ama kayan açısını, ivmeölçerin yavaş ama kaymayan açısıyla birleştirir. Pil ölçümü yalnızca gösterim içindir; motor gerilimi hesabı sabit 12,0 V besleme varsayımıyla yapılır.

---

[Ana sayfa](../README.md) · Sonraki: [2. Yazılım →](2-yazilim.md)
