
void setup() {
    Serial.begin(9600);
    pinMode(D2,OUTPUT);
    pinMode(D4,OUTPUT);
    pinMode(D5,OUTPUT);
  }
void motorhiz(int hiz){
  analogWrite(D2,hiz);
}
void motorileri(){
      digitalWrite(D4,0);
    digitalWrite(D5,1);
}
void motorGeri(){
  digitalWrite(D4,1);
  digitalWrite(D5,2);
  
}
void loop() {
    Serial.println("Merhaba Deneyap Kart IDE");
    digitalWrite(D4,0);
    digitalWrite(D5,1);
    analogWrite(D2,100);
    delay(5000);
    
    anologWrite(D2,0);
    delay(5000);
    
    digitalWrite(D4,1);
    digitalWrite(D5,0);
    analogWrite(D2,100);
    delay(5000);
    
}
