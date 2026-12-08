// Project 13 - Sound Sensor (clap on, clap off)
const int ledPin = 3;      // LED on pin 3
const int sensorPin = A0;  // Sensor AO pin on A0
const int threshold = 500; // Adjust after watching
                           // the Serial Monitor

bool ledOn = false;  // Remembers if the LED is on

void setup() {
  Serial.begin(9600);
  pinMode(sensorPin, INPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // Read the sensor every time round the loop
  int sensorValue = analogRead(sensorPin);
  Serial.println(sensorValue);

  if (sensorValue > threshold) {  // Loud noise!
    ledOn = !ledOn;               // Flip on <-> off
    digitalWrite(ledPin, ledOn ? HIGH : LOW);
    delay(300);  // Ignore the echo of the same clap
  }
}
