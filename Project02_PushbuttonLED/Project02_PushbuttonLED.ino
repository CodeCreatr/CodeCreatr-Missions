// Project 2 - Push Button & LED
const int led = 13;    // LED on pin 13
const int button = 2;  // Push button on pin 2

int buttonState = 0;   // Stores the button reading

void setup() {
  pinMode(led, OUTPUT);
  // Use the Arduino's built-in pull-up resistor.
  // Not pressed = HIGH, pressed = LOW.
  pinMode(button, INPUT_PULLUP);
}

void loop() {
  buttonState = digitalRead(button);  // Read the button

  if (buttonState == LOW) {   // Button is pressed
    digitalWrite(led, HIGH);  // LED on
  } else {                    // Button not pressed
    digitalWrite(led, LOW);   // LED off
  }
}
