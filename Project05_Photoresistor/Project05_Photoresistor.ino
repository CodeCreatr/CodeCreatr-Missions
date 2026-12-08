// Project 5 - Photoresistor (night light)
const int ledPin = 13;     // Built-in LED
const int sensorPin = A0;  // Photoresistor reading
const int threshold = 450; // Adjust after watching
                           // the Serial Monitor

void setup() {
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  int value = analogRead(sensorPin);  // 0 to 1023

  Serial.print("Light value: ");
  Serial.println(value);

  if (value < threshold) {      // Dark
    digitalWrite(ledPin, HIGH); // LED on
  } else {                      // Light
    digitalWrite(ledPin, LOW);  // LED off
  }
  delay(100);
}
