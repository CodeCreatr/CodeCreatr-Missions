// Project 9 - Relay
const int relayPin = 3;  // Relay IN pin on pin 3

void setup() {
  pinMode(relayPin, OUTPUT);
}

void loop() {
  digitalWrite(relayPin, HIGH);  // Relay on (click)
  delay(1000);                   // Wait 1 second
  digitalWrite(relayPin, LOW);   // Relay off (click)
  delay(1000);                   // Wait 1 second
}
