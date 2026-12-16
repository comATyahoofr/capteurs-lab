---
title: "I2C"
summary: "Bus I2C 2 fils + GND"
protocoles: ["i2c"]
cibles: ["esp32", "arduino-uno", "rpi"]

alimentation_v: "2 - 5"
logique_v: "3.3"
adresse_i2c: ["0x68", "0x69"]
datasheet: "datasheet.pdf"

brochage:
  - { pin: "GND", esp32: "GND", uno: "GND", rpi: "GND(6)" }
  - { pin: "SDA", esp32: "GPIO 21", uno: "A4-D14", rpi: "GPIO2" }
  - { pin: "SCL", esp32: "GPIO 22", uno: "A5-D15", rpi: "GPIO3" }

lib_arduino: "wire installée par défaut"
lib_platformio: "wire installée par défaut"

pieges:
  - "avec platformio, il est nécessaire d'inclure arduino.h et wire.h"
---

{{< liens >}}

## Programme (Arduino / PlatformIO)
{{< codefile file="code/src/main.cpp" lang="cpp" >}}

## Configuration PlatformIO
{{< codefile file="code/platformio.ini" lang="ini" >}}

Sélectionnez un bus dans le menu de gauche.
