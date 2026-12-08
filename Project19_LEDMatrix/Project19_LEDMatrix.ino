// Project 19 - 8x8 LED Matrix + Joystick
// Needs: "LedControl" by Eberhard Fahle
#include <LedControl.h>

#define VRX A0  // Joystick X-axis
#define VRY A1  // Joystick Y-axis

// Pins: DIN, CLK, CS, number of matrices
LedControl lc = LedControl(11, 13, 10, 1);

void setup() {
  lc.shutdown(0, false);  // Wake the matrix up
  lc.setIntensity(0, 5);  // Brightness 0 to 15
  lc.clearDisplay(0);     // All LEDs off
}

void loop() {
  int xValue = analogRead(VRX);  // 0 to 1023
  int yValue = analogRead(VRY);  // 0 to 1023

  // Squash 0-1023 into 0-7 (8 rows and 8 columns)
  int xPos = map(xValue, 0, 1023, 0, 7);
  int yPos = map(yValue, 0, 1023, 7, 0);  // Flip Y

  lc.clearDisplay(0);                // Clear old dot
  lc.setLed(0, yPos, xPos, true);    // Light new dot

  delay(100);
}
