// Project 7 - Servo
#include <Servo.h>  // Servo library (built in)

const int servoPin = 3;  // Servo signal wire on pin 3
Servo Servo1;            // Create a servo object

void setup() {
  Servo1.attach(servoPin);  // Connect it to pin 3
}

void loop() {
  Servo1.write(180);  // Move to 180 degrees
  delay(1000);
  Servo1.write(90);   // Move to 90 degrees
  delay(1000);
  Servo1.write(0);    // Move to 0 degrees
  delay(1000);
}
