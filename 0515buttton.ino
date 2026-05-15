const int buttpin=2;
const int ledpin=13;

int buttonstate=0;

void setup() {
  pinMode(ledpin, OUTPUT);
  pinMode(buttpin, INPUT_PULLUP);
}

void loop() {
  buttonstate=digitalRead(buttpin);
  if (buttonstate==HIGH){
    digitalWrite(ledpin, HIGH);
  }
  else{
    digitalWrite(ledpin, LOW); 
  }                    
}