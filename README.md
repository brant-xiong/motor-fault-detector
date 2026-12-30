# Motor Fault Detector

A small-scale vibration health monitoring prototype. The question: can a cheap
motion sensor tell a healthy motor from a faulty one by how it shakes?

**Status: early build.** Nothing here detects faults yet.

## Progress
- [x] Step 1: motion sensor reads correctly and responds to tilt (Dec 30, 2026)
- [ ] Step 2: stepper motor turns steadily
- [ ] Step 3: both together, with readings saved to a file by Python
- [ ] Step 4: recorded runs of each condition
- [ ] Step 5: shake rule with a cutoff
- [ ] Step 6: rule tested on runs set aside beforehand

## Hardware
- Arduino Uno R3
- MPU-6050 motion sensor
- Stepper motor and driver board (not wired yet)

| Sensor pin | Uno pin |
|---|---|
| VCC | 5V |
| GND | GND |
| SCL | A5 |
| SDA | A4 |

## Who wrote what
| Part | Written by |
|---|---|
| `sensor_test/sensor_test.ino` | Claude (AI) |
| This README | Claude (AI) |
| Wiring and hands-on testing | Brant, guided by Claude |
| Shake rule and its test (steps 5 and 6) | Brant, not started |
