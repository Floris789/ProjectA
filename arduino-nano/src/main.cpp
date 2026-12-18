#include <Arduino.h>
#include <SoftwareSerial.h>

const int ROWS = 4; // Number of rows in the keypad
const int COLS = 4; // Number of columns in the keypad

int rowPins[ROWS] = {4, 5, 6, 7};    // R1, R2, R3, R4
int colPins[COLS] = {8, 9, 10, 11};    // C1, C2, C3, C4

char keys[ROWS][COLS] = {
  {'1', '2', '3', 'A'},
  {'4', '5', '6', 'B'},
  {'7', '8', '9', 'C'},
  {'*', '0', '#', 'D'}
};

// RX op pin 2, TX op pin 3
SoftwareSerial linkSerial(2, 3);

int teller = 0;

void setup() {
  Serial.begin(9600);      // USB Seriële Monitor
  linkSerial.begin(9600);  // Communicatie met de andere Arduino
  Serial.println("Zender gestart");

  for (int i = 0; i < COLS; i++) {
    pinMode(colPins[i], OUTPUT);
    digitalWrite(colPins[i], HIGH); // Set columns to HIGH (not active)
  }

    // Set row pins as inputs with pull-up resistors
  for (int i = 0; i < ROWS; i++) {
    pinMode(rowPins[i], INPUT_PULLUP);
  }
}

void loop() {
  // Scan each column
  for (int col = 0; col < COLS; col++) {
    // Set the current column LOW (active) and others HIGH (inactive)
    digitalWrite(colPins[col], LOW);

    // Check each row to see if a key is pressed
    for (int row = 0; row < ROWS; row++) {
      if (digitalRead(rowPins[row]) == LOW) {
        // Print the key corresponding to the row and column
        Serial.println(keys[row][col]);
        linkSerial.println(keys[row][col]);
        delay(300); // Simple debounce delay to avoid multiple readings
      }
    }

    // Set the current column back to HIGH (inactive)
    digitalWrite(colPins[col], HIGH);
  }
}



//https://www.youtube.com/watch?v=ycV1cP_anvI
//https://wokwi.com/projects/413014067516487681