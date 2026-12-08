// Project 18 - Joystick
#define VRX A0  // Joystick X-axis
#define VRY A1  // Joystick Y-axis
#define SW 2    // Joystick button

void setup() {
  Serial.begin(9600);
  pinMode(SW, INPUT_PULLUP);  // Pressed = LOW
}

void loop() {
  int xValue = analogRead(VRX);   // 0 to 1023
  int yValue = analogRead(VRY);   // 0 to 1023
  int buttonState = digitalRead(SW);

  Serial.print("X: ");
  Serial.print(xValue);
  Serial.print(" | Y: ");
  Serial.print(yValue);
  Serial.print(" | Button: ");
  Serial.println(buttonState == LOW ? "Pressed" : "Not Pressed");

  delay(200);
}
