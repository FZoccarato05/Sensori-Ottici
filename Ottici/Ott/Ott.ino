int Ott;
int Met;
unsigned long delta = 1000;
unsigned long old_millis = millis();
unsigned long now;

void setup() {
  // put your setup code here, to run once:
  pinMode(13, INPUT);
  pinMode(12, OUTPUT);
  pinMode(11, INPUT);
  pinMode(10, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:
  now = millis();
  int Ott = digitalRead(13);
  int Met = digitalRead(11);
  if(now >= old_millis+delta){
    old_millis = now;
  
  Serial.print(Ott);

  if(Ott == LOW){
    Serial.print("oggetto presente");
        if(Met == HIGH){
          Serial.println(" e metallico");
        } else{
          Serial.println(" e non metallico");
        }
      } else{
     if(Met == HIGH){
          Serial.println("ERRORE");
        } else{
          Serial.print("oggetto assente");
          Serial.println(" e non metallico");
        }
    
  }
  }
  if(Ott == LOW){  // si oggetto
    if (Met == HIGH){        // SI oggeto mettallico
    digitalWrite(12, HIGH);  
    digitalWrite(10, HIGH);
  } else                     // SI oggetto NON metallico
    digitalWrite(12, HIGH);
    digitalWrite(10, LOW);
  
  }else if(Ott == HIGH){     // NO oggetto
    if(Met == HIGH){         // MA METALLICO
      delay(250);
      digitalWrite(12, HIGH);
      digitalWrite(10, LOW);
      delay(250);
      digitalWrite(10, HIGH);
      digitalWrite(12, LOW);
    }else{                  // NON metallico
      digitalWrite(10, LOW);
      digitalWrite(12, LOW);
    }
  }
}
