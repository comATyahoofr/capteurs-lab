---
title: "USB_HID"
summary: "Bus USB HID"
protocoles: ["usb"]
cibles: ["esp32", "arduino-uno", "rpi"]

alimentation_v: "5"
datasheet: "datasheet.pdf"

brochage:
  - { pin: "VBUS (+5 V)", esp32: "Rouge", uno: "5V fourni par PC" }
  - { pin: "D- (Data -)", esp32: "Blanc", uno: "différentielle négative" }
  - { pin: "D+ (Data +)", esp32: "Vert", uno: "différentielle positive" }
  - { pin: "GND", esp32: "noir", uno: "masse" }

lib_arduino: "wire installée par défaut"
lib_platformio: "wire installée par défaut"

pieges:
  - ""
---

{{< liens >}}

## Programme (Arduino / PlatformIO)
{{< codefile file="code/src/main.cpp" lang="cpp" >}}

## Configuration PlatformIO
{{< codefile file="code/platformio.ini" lang="ini" >}}

Sélectionnez un bus dans le menu de gauche.
