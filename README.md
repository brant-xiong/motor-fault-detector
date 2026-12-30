# Motor Fault Detector

A small-scale vibration health monitoring prototype. The question: can a cheap
motion sensor tell a healthy motor from a faulty one by how it shakes?

**Status: early build.** Nothing here detects faults yet.

## Progress
- [x] Step 1: motion sensor reads correctly and responds to tilt (Dec 30, 2026)
- [x] Step 2: stepper motor turns steadily, about 6 seconds per turn (Dec 30, 2026)
- [ ] Step 3: both together, with readings saved to a file by Python
- [ ] Step 4: recorded runs of each condition
- [ ] Step 5: shake rule with a cutoff
- [ ] Step 6: rule tested on runs set aside beforehand

## Hardware
- Arduino Uno R3
- MPU-6050 motion sensor
- 28BYJ-48 stepper motor (5V) and its driver board, powered from USB

| Sensor pin | Uno pin |
|---|---|
| VCC | 5V |
| GND | GND |
| SCL | A5 |
| SDA | A4 |

| Driver pin | Connects to |
|---|---|
| IN1 | Uno 8 |
| IN2 | Uno 9 |
| IN3 | Uno 10 |
| IN4 | Uno 11 |
| - | GND, through the breadboard |
| + | 5V, through the breadboard |

## Known issues
- The driver's light D stays off. In `coil_test`, the motor still ticked when
  coil D switched on and off, so the light seems bad and the coil seems fine.
  This was judged by touch, not measured.

## Who wrote what
| Part | Written by |
|---|---|
| `sensor_test/sensor_test.ino` | Claude (AI) |
| `motor_test/motor_test.ino` | Claude (AI) |
| `coil_test/coil_test.ino` | Claude (AI) |
| This README | Claude (AI) |
| Wiring and hands-on testing | Brant, guided by Claude |
| Shake rule and its test (steps 5 and 6) | Brant, not started |
