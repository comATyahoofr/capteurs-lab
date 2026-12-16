#include <Arduino.h>
#include "HX711.h"

// Broches adaptées automatiquement selon la cible compilée
#if defined(ESP32)
  const int PIN_DT  = 16;
  const int PIN_SCK = 4;
#else
  const int PIN_DT  = 2;
  const int PIN_SCK = 3;
#endif

// Facteur d'échelle typique pour une cellule 5 kg (à ajuster avec un poids étalon)
const float FACTEUR_CALIBRATION = 420.0f;

HX711 balance;

void setup() {
  Serial.begin(115200);
  Serial.println("Initialisation HX711 + Jauge 5 kg...");

  balance.begin(PIN_DT, PIN_SCK);
  balance.set_scale(FACTEUR_CALIBRATION);

  Serial.println("Mise a zero (tare) : laissez le plateau vide...");
  delay(1000);
  balance.tare();
  Serial.println("Pret !");
}

void loop() {
  if (balance.is_ready()) {
    // Moyenne sur 10 mesures pour stabiliser la lecture
    float poids_g = balance.get_units(10);

    // Évite l'affichage de -0.0 g à vide
    if (abs(poids_g) < 0.5f) {
      poids_g = 0.0f;
    }

    Serial.print("Masse : ");
    Serial.print(poids_g, 1);
    Serial.println(" g");
  } else {
    Serial.println("Erreur : module HX711 non detecte (verifier DT / SCK).");
  }

  delay(500);
}
