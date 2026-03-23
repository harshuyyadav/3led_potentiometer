#define pot A0
#define greenLED 7
#define yellowLED 12
#define redLED 8

void setup(){
  Serial.begin(9600);

  pinMode(pot, INPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);
}

void loop(){
  int x = analogRead(pot);

  Serial.print("Pot Reading = ");
  Serial.println(x);

  if(x >= 1 && x < 100){
    digitalWrite(greenLED, HIGH);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, LOW);
  }

  else if(x >= 100 && x < 200){
    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, HIGH);
    digitalWrite(redLED, LOW);
  }

  else if(x >= 200 && x < 300){
    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, HIGH);
  }

  else{
    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, LOW);
  }
}