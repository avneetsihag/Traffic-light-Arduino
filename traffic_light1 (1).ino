int ledPin1 = 13;
int ledPin2 = 12;
int ledPin3 = 8;
void setup(){
  pinMode(ledPin3, OUTPUT);
  pinMode(ledPin2, OUTPUT);
  pinMode(ledPin1, OUTPUT);
}
void loop(){
  digitalWrite(ledPin1, HIGH);
  delay(5000);
  digitalWrite(ledPin1, LOW);
  delay(500);
  digitalWrite(ledPin2, HIGH);
  delay(1000);
  digitalWrite(ledPin2, LOW);
  delay(500);
  digitalWrite(ledPin3, HIGH);
  delay(5000);
  digitalWrite(ledPin3, LOW);
  delay(500);
  digitalWrite(ledPin2, HIGH);
  delay(1000);
  digitalWrite(ledPin2, LOW);
  delay(500);
}
  