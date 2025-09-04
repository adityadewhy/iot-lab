#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

// Define up to 8 custom 5x8 characters
byte heart[8] = {
  0b00000,
  0b01010,
  0b11111,
  0b11111,
  0b11111,
  0b01110,
  0b00100,
  0b00000
};

byte smiley[8] = {
  0b00000,
  0b00000,
  0b01010,
  0b00000,
  0b00000,
  0b10001,
  0b01110,
  0b00000
};

byte sad[8] = {
  0b00000,
  0b00000,
  0b01010,
  0b00000,
  0b00000,
  0b01110,
  0b10001,
  0b00000
};

byte arrowRight[8] = {
  0b00100,
  0b00110,
  0b00111,
  0b11111,
  0b00111,
  0b00110,
  0b00100,
  0b00000
};

byte arrowLeft[8] = {
  0b00100,
  0b01100,
  0b11100,
  0b11111,
  0b11100,
  0b01100,
  0b00100,
  0b00000
};

byte checkmark[8] = {
  0b00000,
  0b00001,
  0b00011,
  0b10110,
  0b11100,
  0b01000,
  0b00000,
  0b00000
};

byte cross[8] = {
  0b00000,
  0b10001,
  0b01010,
  0b00100,
  0b01010,
  0b10001,
  0b00000,
  0b00000
};

byte bell[8] = {
  0b00100,
  0b01110,
  0b01110,
  0b01110,
  0b11111,
  0b00000,
  0b00100,
  0b00000
};

void setup() {
  lcd.begin(16, 2);
  lcd.clear();

  // Load custom characters into slots 0–7
  lcd.createChar(0, heart);
  lcd.createChar(1, smiley);
  lcd.createChar(2, sad);
  lcd.createChar(3, arrowRight);
  lcd.createChar(4, arrowLeft);
  lcd.createChar(5, checkmark);
  lcd.createChar(6, cross);
  lcd.createChar(7, bell);

  // Display all emojis on first row
  lcd.setCursor(0, 0);
  for (int i = 0; i < 8; i++) {
    lcd.write(byte(i));
   // lcd.print(" ");
  }
}

void loop() {
  // Nothing needed – static display
}
