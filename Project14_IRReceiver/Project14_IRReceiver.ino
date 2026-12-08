// Project 14 - IR Receiver
// Needs: "IRremote" by shirriff, z3t0, ArminJo
// (version 4 or newer)
#include <IRremote.hpp>

const int RECV_PIN = 11;  // Receiver S pin on pin 11

void setup() {
  Serial.begin(9600);
  IrReceiver.begin(RECV_PIN);  // Start the receiver
  Serial.println("Press a button on the remote");
}

void loop() {
  if (IrReceiver.decode()) {  // A signal was received
    // Print the button's code in hexadecimal
    Serial.print("Button code: 0x");
    Serial.println(IrReceiver.decodedIRData.command, HEX);
    IrReceiver.resume();  // Get ready for the next one
  }
}
