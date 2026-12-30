// Step 2: turn the stepper motor steadily in one direction.
// Written by Claude (AI) for Brant's Motor Fault Detector.

const int PINS[4] = {8, 9, 10, 11};  // driver IN1, IN2, IN3, IN4
const int STEP_MS = 3;               // wait between steps; bigger = slower

void setup() {
  for (int i = 0; i < 4; i++) pinMode(PINS[i], OUTPUT);
}

// Turn on coil number c and turn the other three off.
// One coil at a time keeps the power draw low enough for USB.
void setCoil(int c) {
  for (int i = 0; i < 4; i++) digitalWrite(PINS[i], i == c);
}

void loop() {
  for (int c = 0; c < 4; c++) {  // coils 1, 2, 3, 4, then repeat
    setCoil(c);
    delay(STEP_MS);
  }
}
