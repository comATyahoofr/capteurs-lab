---
title: "HX711 + Jauge de contrainte 5 kg"
summary: "Amplificateur ADC 24 bits pour pont de Wheatstone (cellule de charge 5 kg) en liaison série synchrone 2 fils"
mesures: ["poids", "force", "masse"]
protocoles: ["numerique-2-fils"]
cibles: ["esp32", "arduino-uno"]

alimentation_v: "2.6 - 5.5"
logique_v: "3.3 - 5"
datasheet: "datasheet.pdf"

brochage:
  - { pin: "VCC", esp32: "3V3", uno: "5V" }
  - { pin: "GND", esp32: "GND", uno: "GND" }
  - { pin: "DT (DOUT)", esp32: "GPIO 16", uno: "D2" }
  - { pin: "SCK (PD_SCK)", esp32: "GPIO 4", uno: "D3" }
  - { pin: "E+", cellule_5kg: "Fil Rouge (Excitation +)" }
  - { pin: "E-", cellule_5kg: "Fil Noir (Excitation -)" }
  - { pin: "A-", cellule_5kg: "Fil Blanc (Signal -)" }
  - { pin: "A+", cellule_5kg: "Fil Vert (Signal +)" }

lib_arduino: "HX711 Arduino Library (Bogdan Necula)"
lib_platformio: "bogde/HX711@^0.7.5"

pieges:
  - "Ne pas confondre avec le protocole I2C : DT et SCK utilisent deux broches GPIO classiques"
  - "Effectuer la tare (scale.tare()) à vide au démarrage avant toute pesée"
  - "Calibrer le facteur d'échelle (scale.set_scale()) avec une masse étalon connue"
  - "Respecter le sens de la flèche (sens de l'effort) gravée sur le barreau de la jauge 5 kg"
  - "Les fils Blanc (A-) et Vert (A+) peuvent être inversés selon le fabricant (valeur négative si inversés)"
---

{{< datasheet >}}

## Programme (Arduino / PlatformIO)
{{< codefile file="code/src/main.cpp" lang="cpp" >}}

## Configuration PlatformIO
{{< codefile file="code/platformio.ini" lang="ini" >}}
