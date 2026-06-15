#include "BluetoothSerial.h"

BluetoothSerial SerialBT;

String command = "";

void setup() {
  Serial.begin(115200);

  // Example LED on GPIO2
  pinMode(2, OUTPUT);

  SerialBT.begin("RoboJung_ESP32"); // Bluetooth device name
  Serial.println("Bluetooth Started!");
}

void loop() {

  while (SerialBT.available()) {
    char c = SerialBT.read();

  
      Serial.print("Received: ");
      Serial.println(c);
if(c=='T')
{
  digitalWrite(2,HIGH);
}
else if (c=='F')
{
    digitalWrite(2,LOW);

}
}
}
