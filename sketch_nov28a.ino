int irsensorL = 5;
int irsensorR = 3;
int ENA = 10;
int ENB= 6;
int i4= 9;
int i3= 8;
int i2= 4;
int i1= 2;


void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(irsensorL, INPUT);
  pinMode(irsensorR, INPUT);
  
  pinMode(i4, OUTPUT);
  pinMode(i3, OUTPUT);
  pinMode(i2, OUTPUT);
  pinMode(i1, OUTPUT);ss

}

void loop() {

  digitalWrite(i3, HIGH);
  digitalWrite(i4, LOW);
  digitalWrite(i1, LOW);
  digitalWrite(i2, HIGH);

  bool buggyLeft = digitalRead(irsensorL == LOW);
  bool buggyRight = digitalRead(irsensorR == LOW);


 if buggyLeft && !buggyRight{
  analogWrite(ENA, 80);
  analogWrite(ENB, 20);

 else if !buggyLeft && buggyRight{
  analogWrite(ENA, 20);
  analogWrite(ENB, 80);

 else !buggyLeft && !buggyRight{
  analogWrite(ENA, 80);
  analogWrite(ENB, 80);

 }



}
