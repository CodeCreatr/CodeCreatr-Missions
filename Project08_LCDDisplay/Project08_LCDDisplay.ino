// Project 8 - 16x2 LCD Display
#include <LiquidCrystal.h>  // LCD library (built in)

int contrast = 75;  // 0 to 255. Change if the text
                    // is too faint or too dark

// Pins: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

void setup() {
  analogWrite(6, contrast);  // Contrast (V0) on pin 6
  lcd.begin(16, 2);          // 16 columns, 2 rows
}

void loop() {
  lcd.setCursor(0, 0);       // Column 0, row 0
  lcd.print("Code Creatr");
  lcd.setCursor(0, 1);       // Column 0, row 1
  lcd.print("Seconds: ");
  lcd.print(millis() / 1000);
}
