/**
 * @file main.cpp
 * @brief Lê a tensão do sensor no pino 34 do ESP32 e envia a média pela serial.
 *
 * A cada ciclo são feitas QTD_LEITURAS leituras; a média reduz o ruído do
 * conversor analógico-digital.
 */
#include <Arduino.h>
#include <WiFi.h>

#include "config.h"
#include "filtro.h"

/** Pino analógico ligado à saída do sensor. */
const int PINO_SENSOR = 34;
/** Leituras por média: 10 a 10 ms dá uma média a cada 100 ms. */
const int QTD_LEITURAS = 10;
/** Tensão de referência do conversor do ESP32, em volts. */
const float TENSAO_REF = 3.3f;
/** Maior valor do conversor de 12 bits. */
const float ADC_MAX = 4095.0f;

/**
 * @brief Configura a serial e conecta ao Wi-Fi com os dados de config.h.
 */
void setup() {
  Serial.begin(115200);
  WiFi.begin(WIFI_NOME, WIFI_SENHA);
}

/**
 * @brief Faz QTD_LEITURAS leituras, calcula a média e envia pela serial.
 */
void loop() {
  float leituras[QTD_LEITURAS];
  for (int i = 0; i < QTD_LEITURAS; i++) {
    leituras[i] = analogRead(PINO_SENSOR) * TENSAO_REF / ADC_MAX;
  }
  Serial.println(media(leituras, QTD_LEITURAS));
  delay(10);
}
