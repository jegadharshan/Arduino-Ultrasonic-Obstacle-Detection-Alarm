#define TRIG 8
#define ECHO 9
#define BUZZ 5
void setup() {
  // put your setup code here, to run once:
  pinMode(TRIG,OUTPUT);
  pinMode(ECHO,INPUT);
  pinMode(BUZZ,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(TRIG,LOW);
  delay(1);
  digitalWrite(TRIG,HIGH);
  delay(1);
  digitalWrite(TRIG,LOW);
  int  time = pulseIn(ECHO,HIGH);
  float distance = time * 0.034 / 2;
  if (distance <= 20){
    digitalWrite(BUZZ,HIGH);
  }
  else{
    digitalWrite(BUZZ,LOW);
  }
  delay(3000);
}
