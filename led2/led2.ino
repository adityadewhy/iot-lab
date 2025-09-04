int count = 0;
int led1 = 13;
int led2 = 12;
int led3 = 11;

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
}

void loop() {
  if (count < 5) { // Blink 5 times only
    digitalWrite(led1, HIGH);
  delay(500);
  digitalWrite(led1, LOW);

  // Turn on LED 2
  digitalWrite(led2, HIGH);
  delay(500);
  digitalWrite(led2, LOW);

  // Turn on LED 3
  digitalWrite(led3, HIGH);
  delay(500);
  digitalWrite(led3, LOW);
    count++;
  }
}
