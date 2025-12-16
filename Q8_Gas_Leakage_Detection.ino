int gas_pin = 0;
void setup() {
  pinMode(gas_pin, INPUT);
  Serial.begin(9600);
}
void loop() {
  int gas_value = analogRead(gas_pin);
  Serial.print("Gas Value : ");
  Serial.println(gas_value);
  delay(1500);
}