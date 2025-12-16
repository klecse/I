#define R 2
#define G 3
#define B 4
#define R1 5
#define G1 6
#define B1 7
void setup() {
  pinMode(R, OUTPUT);
  pinMode(G, OUTPUT);
  pinMode(B, OUTPUT);
  pinMode(R1, OUTPUT);
  pinMode(G1, OUTPUT);
  pinMode(B1, OUTPUT);
}

void loop() {
  digitalWrite(R, HIGH);
  digitalWrite(R1, HIGH);
  delay(1000);
  digitalWrite(R, LOW);
  digitalWrite(R1, LOW);
  delay(1000);
  digitalWrite(G, HIGH);
  digitalWrite(G1, HIGH);
  delay(1000); 
  digitalWrite(G, LOW); 
  digitalWrite(G1, LOW); 
  delay(1000);
  digitalWrite(B, HIGH);
  digitalWrite(B1, HIGH); 
  delay(1000);
  digitalWrite(B, LOW);
  digitalWrite(B1, LOW); 
  delay(1000);
}