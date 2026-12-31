#include "Arduino.h"
#include "SoftwareSerial.h"

SoftwareSerial mySerial(21, 22); // RX, TX
void setup() {
    Serial.begin(115200);
    while (!Serial) {

    }
    mySerial.begin(115200);
    while (!mySerial) {

    }
    pinMode(21, INPUT); // Set RX pin as input
    delay(10);
}

void loop() {
  // put your main code here, to run repeatedly:
    Serial.write(0x55); // Send 0x55 data
    /*while(Serial.available() > 0){ 
    mySerial.write(Serial.read()); 
    delay(10);  
    }
    while(mySerial.available() > 0){ 
    Serial.println(mySerial.read()); 
    delay(10);  
    }*/
 // Print received data in HEX format
    delay(10);
}
