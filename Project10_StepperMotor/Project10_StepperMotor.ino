// Project 10 - Stepper Motor (28BYJ-48 + ULN2003)
#include <Stepper.h>  // Stepper library (built in)

// Steps for one full turn of a 28BYJ-48 motor
const int STEPS_PER_REV = 2048;

// The pin order 8, 10, 9, 11 is deliberate:
// it matches the order of the coils in this motor
Stepper stepper(STEPS_PER_REV, 8, 10, 9, 11);

void setup() {
  stepper.setSpeed(10);  // 10 RPM. Max is about 15
}

void loop() {
  stepper.step(512);   // Quarter turn forwards
  delay(1000);
  stepper.step(-512);  // Quarter turn backwards
  delay(1000);
}
