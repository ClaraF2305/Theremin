#include <Arduino.h>

const int PIN_NOTA = 2;     // sensor da nota no conector D2
const int PIN_VOLUME = 4;   // sensor do volume no conector D4

float medirCm(int pino) {
  pinMode(pino, OUTPUT);
  digitalWrite(pino, LOW);  delayMicroseconds(2);
  digitalWrite(pino, HIGH); delayMicroseconds(10);
  digitalWrite(pino, LOW);
  pinMode(pino, INPUT);
  unsigned long us = pulseIn(pino, HIGH, 25000);
  return us / 58.0;         // 0 = sem leitura
}

void setup() {
  Serial.begin(115200);
}

void loop() {
  float d1 = medirCm(PIN_NOTA);
  delay(30);                // evita eco cruzado entre sensores
  float d2 = medirCm(PIN_VOLUME);
  delay(30);

  Serial.print(d1);
  Serial.print(",");
  Serial.println(d2);
}