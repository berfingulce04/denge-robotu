// Eldiven (ESP32-C3 + MPU6050) -> robot ESP-NOW ayarlari. Gizli bilgi icermez, depoda tutulur.
// Ayrintilar: https://github.com/YURDAKULOGLU/cdtp-gautlet ve "Eldiven robotla nasil baglanacak?" notu.
#pragma once
#include <stdint.h>

// Eldivenin (vericinin) STA MAC adresi: eldiven acilinca seri monitorde (115200) "Transmitter STA MAC" olarak yazar.
// Hepsi 0 kalirsa robot HER eldivenden gelen paketi kabul eder ve gelen adresi seri monitore yazar (ilk kurulum icin).
constexpr uint8_t ELDIVEN_MAC[6] = {0, 0, 0, 0, 0, 0};

// ESP-NOW robotun o anki Wi-Fi kanalinda calisir. Eldivenin config.h'deki kChannel ile AYNI olmali.
// Robotun kendi agi (DengeRobotu) kanal 6'dadir. Telefon hotspot'una baglaniyorsa hotspot'un kanali gecerlidir.
constexpr uint8_t ELDIVEN_KANAL = 6;

// Eldiven komutuyla hareket hizlari (ilk denemeler icin dusuk). Komutla degisir: eldivenayar V W
constexpr float ELDIVEN_V = 3.0f;    // rad/s teker hizi (x3.25 cm/s): ~10 cm/s
constexpr float ELDIVEN_W = 30.0f;   // derece/s donus hizi
