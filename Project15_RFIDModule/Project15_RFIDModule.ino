// Project 15 - RFID Module (RC522)
// Needs: "MFRC522" by GithubCommunity
#include <SPI.h>
#include <MFRC522.h>

const int SS_PIN = 10;  // SDA pin of the module
const int RST_PIN = 9;  // RST pin of the module

MFRC522 rfid(SS_PIN, RST_PIN);  // Create the reader

void setup() {
  Serial.begin(9600);
  SPI.begin();       // Start the SPI connection
  rfid.PCD_Init();   // Start the reader
  Serial.println("Hold a card or tag near the reader");
}

void loop() {
  // Stop here unless a new card is present and read
  if (!rfid.PICC_IsNewCardPresent()) return;
  if (!rfid.PICC_ReadCardSerial()) return;

  // Print the card's unique ID (UID) in hexadecimal
  Serial.print("Card UID:");
  for (byte i = 0; i < rfid.uid.size; i++) {
    Serial.print(rfid.uid.uidByte[i] < 0x10 ? " 0" : " ");
    Serial.print(rfid.uid.uidByte[i], HEX);
  }
  Serial.println();

  rfid.PICC_HaltA();  // Stop reading this card
}
