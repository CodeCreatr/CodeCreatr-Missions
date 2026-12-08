// Project 4 - Active Buzzer
const int buzzerPin = 3;  // Buzzer + leg on pin 3
const int buttonPin = 2;  // Button on pin 2

void setup() {
  pinMode(buzzerPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);  // Pressed = LOW
}

void loop() {
  if (digitalRead(buttonPin) == LOW) {  // Button pressed
    digitalWrite(buzzerPin, HIGH);      // Buzzer on
  } else {                              // Button released
    digitalWrite(buzzerPin, LOW);       // Buzzer off
  }
}
