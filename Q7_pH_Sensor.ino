#include <SoftwareSerial.h>
#define PH_RX 4
#define PH_TX 5
#define PH_ANALOG A0
float acidVoltage = 3.00;
float neutralVoltage = 2.50;
SoftwareSerial pHSerial(PH_RX, PH_TX);
void setup() {
Serial.begin(9600);
pHSerial.begin(9600);
Serial.println("Starting pH Sensor Test (Analog + UART)...");
}
void loop() {
int sensorValue = analogRead(PH_ANALOG);
float voltage = sensorValue * (5.0 / 1023.0);
float slope = (7.0 - 4.0) / (neutralVoltage - acidVoltage);
float pHValue = 7.0 - slope * (voltage - neutralVoltage);
Serial.print("[Analog] Voltage: ");
Serial.print(voltage, 3);
Serial.print(" V | pH: ");
Serial.println(pHValue, 2);

if (pHSerial.available()) {
 String pHData = pHSerial.readStringUntil('\n');
 Serial.print("[UART] Raw Data: ");
 Serial.println(pHData);
} 
else {
Serial.println("[UART] No data received");
}
Serial.println("-------------------------");
delay(1000);
}