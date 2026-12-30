// Coil check: is coil D working even though its light is off?
// Written by Claude (AI) for Brant's Motor Fault Detector.

const int PINS[4] = {8, 9, 10, 11};  // coils A, B, C, D

void setup() {
  for (int i = 0; i < 4; i++) pinMode(PINS[i], OUTPUT);
}

// Turn on coil number c only. Use -1 for all off.
void setCoil(int c) {
  for (int i = 0; i < 4; i++) digitalWrite(PINS[i], i == c);
}

// Switch back and forth between two coils 10 times.
// Two working coils make the motor tick on every switch.
void rock(int first, int second) {
  for (int n = 0; n < 10; n++) {
    setCoil(first);
    delay(300);
    setCoil(second);
    delay(300);
  }
  setCoil(-1);
  delay(3000);
}

void loop() {
  rock(0, 1);  // A and B: the lights show these both work
  rock(2, 3);  // C and D: the pair we are checking
}
