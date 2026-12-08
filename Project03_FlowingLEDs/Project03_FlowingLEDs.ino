// Project 3 - Flowing LEDs (LEDs on pins 2 to 9)
int ledPin;  // Not const, because the for loops change it

void setup() {
  // Set pins 2 to 9 as outputs, one at a time
  for (ledPin = 2; ledPin <= 9; ledPin++) {
    pinMode(ledPin, OUTPUT);
  }
}

void loop() {
  // Light each LED in turn, from pin 2 up to pin 9
  for (ledPin = 2; ledPin <= 9; ledPin++) {
    digitalWrite(ledPin, HIGH);  // This LED on
    delay(200);                  // Wait 200 ms
    digitalWrite(ledPin, LOW);   // This LED off
  }
}
