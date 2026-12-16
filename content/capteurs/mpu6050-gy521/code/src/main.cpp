#include <Arduino.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>

Adafruit_MPU6050 mpu;

void setup() {
  Serial.begin(115200);
  delay(500);

  if (!mpu.begin(0x68)) {
    Serial.println("MPU6050 introuvable (verifier SDA/SCL et 0x68/0x69)");
    while (true) {
      delay(100);
    }
  }

  mpu.setAccelerometerRange(MPU6050_RANGE_8_G);
  mpu.setGyroRange(MPU6050_RANGE_500_DEG);
  mpu.setFilterBandwidth(MPU6050_BAND_21_HZ);
}

void loop() {
  sensors_event_t a, g, temp;
  mpu.getEvent(&a, &g, &temp);

  Serial.print("Acc(m/s2): ");
  Serial.print(a.acceleration.x, 2); Serial.print(", ");
  Serial.print(a.acceleration.y, 2); Serial.print(", ");
  Serial.print(a.acceleration.z, 2);

  Serial.print(" | Gyro(rad/s): ");
  Serial.print(g.gyro.x, 2); Serial.print(", ");
  Serial.print(g.gyro.y, 2); Serial.print(", ");
  Serial.println(g.gyro.z, 2);

  delay(200);
}
