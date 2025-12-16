#define RELAYPIN 4
void setup() {
  pinMode(RELAYPIN, OUTPUT);
}
void loop() {
  digitalWrite(RELAYPIN, HIGH);
  delay(1000);
  digitalWrite(RELAYPIN, LOW);
  delay(1000);
}