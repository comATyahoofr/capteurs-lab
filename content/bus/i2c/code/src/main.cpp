#include <Wire.h>

void setup() {
  Wire.begin(); // Initialise l'I2C sur A4 (SDA) et A5 (SCL) de l'Uno
  Serial.begin(9600);
}

void loop() {
  // Votre code I2C ici
}