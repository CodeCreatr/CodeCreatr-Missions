// Project 11 - Potentiometer (LED dimmer)
const int ledPin = 5;           // LED on PWM pin 5
const int potentiometerPin = A0;  // Middle leg of pot

int value;  // Stores the potentiometer reading

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(potentiometerPin, INPUT);
}

void loop() {
  value = analogRead(potentiometerPin);  // 0 to 1023
  // Convert 0-1023 into the 0-255 range PWM uses
  value = map(value, 0, 1023, 0, 255);
  analogWrite(ledPin, value);  // Set LED brightness
  delay(100);
}
