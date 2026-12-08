// Project 6 - RGB LED Module
const int PIN_RED = 9;    // Red on PWM pin 9
const int PIN_GREEN = 6;  // Green on PWM pin 6
const int PIN_BLUE = 5;   // Blue on PWM pin 5

void setup() {
  pinMode(PIN_RED, OUTPUT);
  pinMode(PIN_GREEN, OUTPUT);
  pinMode(PIN_BLUE, OUTPUT);
}

void loop() {
  setColour(255, 0, 0);    // Red
  delay(1000);
  setColour(0, 255, 0);    // Green
  delay(1000);
  setColour(0, 0, 255);    // Blue
  delay(1000);
  setColour(255, 0, 255);  // Purple (red + blue)
  delay(1000);
  setColour(255, 255, 255);  // White
  delay(1000);
}

// Our own function: sets all three colours at once
void setColour(int red, int green, int blue) {
  analogWrite(PIN_RED, red);
  analogWrite(PIN_GREEN, green);
  analogWrite(PIN_BLUE, blue);
}
