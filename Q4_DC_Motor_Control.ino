#define DCMPIN 4
void setup() {
  pinMode(DCMPIN, OUTPUT);
}
void loop() {
  digitalWrite(DCMPIN, HIGH);
  delay(1000);
  digitalWrite(DCMPIN, LOW);
  delay(1000);
}