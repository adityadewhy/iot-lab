int led=13;

int button=4;

int val=8;

void setup() {

// put your setup code here, to run once:

pinMode(led, OUTPUT);

pinMode(button, INPUT);

}

void loop() {

// put your main code here, to run repeatedly:

val=digitalRead(button);

digitalWrite(led, val);
}
