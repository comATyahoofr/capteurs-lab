***
Ce capteur permet de mesurer les accélérations axiales et angulaires sur 3 axes.
Attention : ces capteurs ne sont pas directement compatibles avec la bibliothèque adafruit : invalider le cas échéant la ligne du fichier Adafruit_mpu6050.cpp
```cpp
Serial.print("valeur chipID = "); Serial.println(chip_id.read());
    if (chip_id.read() != MPU6050_DEVICE_ID) {
    return true; // modif rendre true au lieu de false la valeur retournée etant différente d'un adafruit officiel;
```
***



	
	