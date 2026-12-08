// Project 12 - Temperature & Humidity (DHT11)
// Needs: "DHT sensor library" by Adafruit
#include "DHT.h"

#define DHTPIN 5       // Sensor data pin on pin 5
#define DHTTYPE DHT11  // We are using a DHT11

DHT dht(DHTPIN, DHTTYPE);  // Create the sensor object

void setup() {
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  delay(2000);  // The DHT11 needs 2 s between readings

  float humi = dht.readHumidity();
  float tempC = dht.readTemperature();      // Celsius
  float tempF = dht.readTemperature(true);  // Fahrenheit

  // isnan means "is not a number" (a failed reading)
  if (isnan(humi) || isnan(tempC) || isnan(tempF)) {
    Serial.println("Failed to read from the sensor!");
  } else {
    Serial.print("Humidity: ");
    Serial.print(humi);
    Serial.print("%  |  Temperature: ");
    Serial.print(tempC);
    Serial.print("C  ");
    Serial.print(tempF);
    Serial.println("F");
  }
}
