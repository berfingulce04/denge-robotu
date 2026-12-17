[Ana sayfa](../README.md) · [1. Pinout](1-pinout.md) · [2. Yazılım](2-yazilim.md) · **3. Robot görselleri**

# 3. Robot görselleri

Görseller robotun 3B çizimlerinden alınmıştır. Her görselin sol üstünde kendi renk açıklaması vardır.

## Robot

<p align="center">
  <img src="../gorseller/01_on_sol_izometrik.png" alt="Denge robotu, önden-soldan görünüm" width="700">
</p>

Önden-soldan görünüm. Mavi baskı parçaları, sarı motor ve teker, yeşil elektronik, kırmızı enerji, gri bağlantı elemanları, mor taşınan yüktür (ilaç). Alt katta motorlar ve tekerler, orta katlarda elektronik ve pil, en üstte ilaç yuvası var. Ön yüzdeki iki yuvarlak HC-SR04 mesafe sensörü, altındaki iki kırmızı şerit şarj istasyonuna değen temas plakalarıdır.

## Pil grubu

| Alttan | Patlatılmış görünüm |
|---|---|
| <img src="../gorseller/06_pil_grubu_alttan.png" alt="Pil grubu, alttan görünüm" width="400"> | <img src="../gorseller/07_pil_grubu_patlatilmis.png" alt="Pil grubu, patlatılmış görünüm" width="400"> |

<p align="center">
  <img src="../gorseller/08_pil_grubu_takma_ucu.png" alt="Pil grubunun takma ucu" width="500">
</p>

Pil kızağının takma ucu: üç adet 18650 hücre ve BMS kızağın içinde durur, kızak esnek kollar ve kancalarla üst kata takılır.

## Şarj istasyonu

| Şarj istasyonu | Patlatılmış görünüm |
|---|---|
| <img src="../gorseller/09_sarj_istasyonu.png" alt="Şarj istasyonu" width="400"> | <img src="../gorseller/10_sarj_istasyonu_patlatilmis.png" alt="Şarj istasyonu, patlatılmış görünüm" width="400"> |

İstasyon bir gövde ve iki mavi huni rayından oluşur; raylar robotu gövdedeki iki temas plakasına yönlendirir. Robot istasyona girdiğinde PC817 optokuplör GPIO16'yı 1 yapar ve robot şarjda olduğunu anlar (bkz. [Pinout](1-pinout.md)).

---

[← 2. Yazılım](2-yazilim.md) · [Ana sayfa](../README.md)
