---
title: "MPU6050 (GY-521)"
summary: "IMU 6 axes : accéléromètre 3 axes + gyroscope 3 axes en I2C"
mesures: ["acceleration", "gyroscope", "temperature"]
protocoles: ["i2c"]
cibles: ["esp32", "arduino-uno"]

alimentation_v: "3.3 - 5"
logique_v: "3.3"
adresse_i2c: ["0x68", "0x69"]
datasheet: "datasheet.pdf"

brochage:
  - { pin: "VCC", esp32: "3V3", uno: "5V" }
  - { pin: "GND", esp32: "GND", uno: "GND" }
  - { pin: "SDA", esp32: "GPIO 21", uno: "A4" }
  - { pin: "SCL", esp32: "GPIO 22", uno: "A5" }

lib_arduino: "Adafruit MPU6050"
lib_platformio: "adafruit/Adafruit MPU6050@^2.2.6"

pieges:
  - "Pas de magnétomètre : le lacet (yaw) dérive sans fusion externe"
  - "AD0 libre ou GND = 0x68, AD0 à 3V3 = 0x69"
  - "Poser la carte à plat au démarrage avant de noter les offsets"
---

{{< liens >}}

## Programme (Arduino / PlatformIO)
{{< codefile file="code/src/main.cpp" lang="cpp" >}}

## Configuration PlatformIO
{{< codefile file="code/platformio.ini" lang="ini" >}}
