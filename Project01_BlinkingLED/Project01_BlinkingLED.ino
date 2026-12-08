// Project 1 - Blinking LED
const int led = 13;  // Call pin 13 "led"

void setup() {
  // Runs once when the board starts
  pinMode(led, OUTPUT);  // Pin 13 is an output
}

void loop() {
  // Runs over and over, forever
  digitalWrite(led, HIGH);  // LED on
  delay(1000);              // Wait 1 second
  digitalWrite(led, LOW);   // LED off
  delay(1000);              // Wait 1 second
}
