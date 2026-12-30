// Step 1: print the motion sensor's readings so we can see them change.
// Written by Claude (AI) for Brant's Motor Fault Detector.
#include <Wire.h>

const int SENSOR = 0x68;  // the sensor's address on the SDA/SCL wires

void setup() {
  Serial.begin(115200);
  Wire.begin();
  Wire.setWireTimeout(25000, true);  // don't freeze if a wire is loose

  // The sensor starts asleep. Writing 0 to register 0x6B wakes it up.
  Wire.beginTransmission(SENSOR);
  Wire.write(0x6B);
  Wire.write(0);
  if (Wire.endTransmission() == 0) Serial.println("Sensor found");
  else Serial.println("Sensor NOT found");
}

// Each reading arrives as two bytes. Join them, then turn it into g.
float readAxis() {
  int high = Wire.read();
  int low = Wire.read();
  int16_t raw = (high << 8) | low;
  return raw / 16384.0;  // 16384 counts = 1 g, the pull of gravity
}

void loop() {
  // Ask for 6 bytes starting at register 0x3B: X, Y, Z.
  Wire.beginTransmission(SENSOR);
  Wire.write(0x3B);
  Wire.endTransmission(false);

  if (Wire.requestFrom(SENSOR, 6) == 6) {
    float x = readAxis();
    float y = readAxis();
    float z = readAxis();
    Serial.print("X:");  Serial.print(x);
    Serial.print(" Y:"); Serial.print(y);
    Serial.print(" Z:"); Serial.println(z);
  } else {
    Serial.println("No reading");
  }
  delay(200);
}
