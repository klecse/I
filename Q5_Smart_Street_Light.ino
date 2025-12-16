int res = 0;
int sensor = A0;
int led= 5;
void setup() {
Serial.begin(9600);
pinMode(5, OUTPUT);
             }
void loop() {
res = analogRead(sensor);
Serial.println(res);
    if(res > 100) {
Serial.println(" HIGH intensity ");
digitalWrite(5,LOW);
                  }
    else {
Serial.println("Low Intensity ");
digitalWrite(5,HIGH);
         }
delay(1000);
}