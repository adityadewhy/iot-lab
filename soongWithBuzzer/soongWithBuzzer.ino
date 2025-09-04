int led   = 11;
int buzz1 =  8;

//––– Note frequencies –––
#define NOTE_A4  440
#define NOTE_B4  494
#define NOTE_C5  523
#define NOTE_CS5 554
#define NOTE_E5  659
#define NOTE_F4  349
#define NOTE_F5  698
#define NOTE_G4  392

// A short Avengers-inspired theme (first 18 notes)
int melody[] = {
  NOTE_A4, NOTE_A4, NOTE_A4, NOTE_F4, NOTE_C5, NOTE_A4,
  NOTE_F4, NOTE_C5, NOTE_A4, NOTE_E5, NOTE_E5, NOTE_E5,
  NOTE_F5, NOTE_C5, NOTE_CS5, NOTE_B4, NOTE_C5, NOTE_G4
};
// Corresponding note “lengths” (higher → shorter)
int noteDurations[] = {
   12,   12,   12,    6,    6,    12,
    6,    6,    12,   12,   12,    6,
    6,    6,     6,    6,    6,     6
};

void setup() {
  pinMode(led, OUTPUT);
  pinMode(buzz1, OUTPUT);
}

void loop() {
  // Fade in
  for (int v = 0; v <= 255; v++) {
    analogWrite(led, v);
    delay(10);
    if (v == 255) {
      playAvengers();
    }
  }

  delay(200);

  // Fade out
  for (int v = 255; v >= 0; v--) {
    analogWrite(led, v);
    delay(10);
  }

  delay(200);
}

// Play the array‑defined Avengers motif
void playAvengers() {
  int notes = sizeof(melody) / sizeof(melody[0]);
  for (int i = 0; i < notes; i++) {
    int dur = 1000 / noteDurations[i];
    tone(buzz1, melody[i], dur);
    delay(dur * 1.3);  // small gap between notes
    noTone(buzz1);
  }
}
