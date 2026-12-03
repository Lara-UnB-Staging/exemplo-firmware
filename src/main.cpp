#include <Arduino.h>
#include <WiFi.h>
#include "filtro.h"

const char* WIFI_NOME = "LARA";
const char* WIFI_SENHA = "lara2019";

float leituras[10];
int i;

void setup() {
  Serial.begin(115200);
  WiFi.begin(WIFI_NOME, WIFI_SENHA);
}

void loop() {
  for (i = 0; i <= 10; i++) {
    leituras[i] = analogRead(34) * 3.3 / 4095;
  }
  float m = media(leituras, 10);
  Serial.println(m);
  delay(10);
}
