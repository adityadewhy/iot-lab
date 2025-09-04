int led = 11;
int buzz1 = 8;
int buzz2 = 6;

void setup() {
  pinMode(led, OUTPUT);
  pinMode(buzz1, OUTPUT);
  pinMode(buzz2,OUTPUT);

}

void loop() {
  // Fade in
  for (int value = 0; value <= 255; value++) {
    analogWrite(led, value);
    delay(30);
    if(value == 255){
      digitalWrite(buzz1,HIGH);
      digitalWrite(buzz2,HIGH);
      delay(1000);
      digitalWrite(buzz1,LOW);
      digitalWrite(buzz2,LOW);
    }
  }

  delay(200); // Longer pause

  // Fade out
  for (int value = 255; value >= 0; value--) {
    analogWrite(led, value);
    delay(30);
  }

  delay(200);
}
