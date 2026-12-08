// Project 16 - Water Level Sensor
#define sensorPin A0  // Sensor S pin on A0

int val = 0;  // Stores the water level reading

void setup() {
  Serial.begin(9600);
}

void loop() {
  val = analogRead(sensorPin);  // Read the sensor

  Serial.print("Water level: ");
  Serial.println(val);

  delay(1000);  // Wait 1 second
}
