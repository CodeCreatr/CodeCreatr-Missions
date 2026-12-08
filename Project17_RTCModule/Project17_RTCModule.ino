// Project 17 - Real Time Clock (DS3231)
// Needs: "RTClib" by Adafruit
#include <Wire.h>
#include <RTClib.h>

RTC_DS3231 rtc;  // Create the RTC object

void setup() {
  Serial.begin(9600);

  if (!rtc.begin()) {
    Serial.println("Couldn't find RTC - check wiring");
    while (1);  // Stop here
  }

  // Only set the time if the clock has lost it
  // (first use, or the battery was removed)
  if (rtc.lostPower()) {
    rtc.adjust(DateTime(F(__DATE__), F(__TIME__)));
  }
}

void loop() {
  DateTime now = rtc.now();  // Get the current time

  Serial.print(now.year());   Serial.print("-");
  print2(now.month());        Serial.print("-");
  print2(now.day());          Serial.print(" ");
  print2(now.hour());         Serial.print(":");
  print2(now.minute());       Serial.print(":");
  print2(now.second());       Serial.println();

  delay(1000);
}

// Prints numbers below 10 with a leading zero (09)
void print2(int number) {
  if (number < 10) Serial.print("0");
  Serial.print(number);
}
