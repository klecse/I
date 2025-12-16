#define IR 12
void setup() {
pinMode(IR,INPUT);
Serial.begin(9600);
}
void loop() {
  int ir = digitalRead(IR);
if(ir == 1)
Serial.println("Object Not Detected");
else
Serial.println("Object Detected");
delay(1000);
}