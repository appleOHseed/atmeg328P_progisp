/*
 Demonstration sketch for Adafruit i2c/SPI LCD backpack
 using MCP23008 I2C expander
 ( https://learn.adafruit.com/i2c-spi-lcd-backpack )

 This sketch prints "Hello World!" to the LCD
 and shows the time.

  The circuit:
 * 5V to Arduino 5V pin
 * GND to Arduino GND pin
 * CLK to Analog #5
 * DAT to Analog #4
*/

// include the library code:
#include "Adafruit_LiquidCrystal.h"

// Connect via i2c, default address #0 (A0-A2 not jumpered)
Adafruit_LiquidCrystal lcd(0);

void setup() {
  pinMode(2, OUTPUT);   pinMode(3, OUTPUT);   pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);   pinMode(6, OUTPUT);   pinMode(7, OUTPUT);
  pinMode(8, OUTPUT);   pinMode(9, OUTPUT);   pinMode(A0, OUTPUT);
  Serial.begin(2400);
  // while(!Serial);
  Serial.println("LCD Character Backpack I2C Test.");
  digitalWrite(2, !digitalRead(2));     delay(100);
  digitalWrite(3, !digitalRead(3));     delay(100);
  digitalWrite(4, !digitalRead(4));     delay(100);
  digitalWrite(5, !digitalRead(5));     delay(100);
  digitalWrite(6, !digitalRead(6));     delay(100);
  digitalWrite(7, !digitalRead(7));     delay(100);
  digitalWrite(8, !digitalRead(8));     delay(100);
  digitalWrite(9, !digitalRead(9));     delay(100);
  digitalWrite(A0, !digitalRead(A0));     delay(100);
  // set up the LCD's number of rows and columns:
  if (!lcd.begin(16, 2)) {
    Serial.println("Could not init backpack. Check wiring.");
    while(1)
     {    Serial.println("Could not init backpack.");
     digitalWrite(2, !digitalRead(2));     delay(100);
  digitalWrite(3, !digitalRead(3));     delay(100);
  digitalWrite(4, !digitalRead(4));     delay(100);
  digitalWrite(5, !digitalRead(5));     delay(100);
  digitalWrite(6, !digitalRead(6));     delay(100);
  digitalWrite(7, !digitalRead(7));     delay(100);
  digitalWrite(8, !digitalRead(8));     delay(100);
  digitalWrite(9, !digitalRead(9));     delay(100);
  digitalWrite(A0, !digitalRead(A0));     delay(100);
     }
  }
  Serial.println("Backpack init'd.");
  lcd.print("hello, world!");   // Print a message to the LCD.
}

void loop() {
  // set the cursor to column 0, line 1
  // (note: line 1 is the second row, since counting begins with 0):
  lcd.setCursor(0, 1);
  // print the number of seconds since reset:
  lcd.print(millis()/1000);

  lcd.setBacklight(HIGH);
  delay(500);
  lcd.setBacklight(LOW);
  delay(500);
  Serial.println("lcd.");
  digitalWrite(2, !digitalRead(2));     delay(100);
  digitalWrite(3, !digitalRead(3));     delay(100);
  digitalWrite(4, !digitalRead(4));     delay(100);
  digitalWrite(5, !digitalRead(5));     delay(100);
  digitalWrite(6, !digitalRead(6));     delay(100);
  digitalWrite(7, !digitalRead(7));     delay(100);
  digitalWrite(8, !digitalRead(8));     delay(100);
  digitalWrite(9, !digitalRead(9));     delay(100);
  digitalWrite(A0, !digitalRead(A0));     delay(100);
}