#include "ATA6561.h"

// Example Arduino pins (adjust according to your project)
#define TXD_PIN    22
#define STBY_PIN   19
#define VIO_PIN    4
#define RXD_PIN    21

// ATA6561 library object is created.
ATA6561 canTransceiver(TXD_PIN, STBY_PIN, VIO_PIN, RXD_PIN);

void setup() {
  Serial.begin(115200);
  
  // Initialize the library
  canTransceiver.begin();

  // Switch to NORMAL mode as the initial mode
  canTransceiver.setMode(ATA6561_NORMAL);
  Serial.println("ATA6561 in NORMAL mode.");
}

void loop() {
  // Read the incoming RXD signal
  bool rxdState = canTransceiver.readRXD();
  Serial.print("RXD state: ");
  Serial.println(rxdState ? "HIGH" : "LOW");

  // For example, if a certain condition occurs, a switch to Standby mode can be made
  delay(1000);
}
