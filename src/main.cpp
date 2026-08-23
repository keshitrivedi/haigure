#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SH110X.h>

#include "Vector2.h"
#include "grid.h"
#include "display.h"
#include "food.h"
#include "snake.h"
#include "inputhandle.h"

// #define SCREEN_WIDTH 128
// #define SCREEN_HEIGHT 64

Adafruit_SH1106G display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

Food food = Food();
Snake snake = Snake();

void OLEDSetup() {
  if (!display.begin(0x3C, true)) {
    Serial.println("SH1106 allocation failed");
    for (;;);
  }

  display.clearDisplay();
  display.setTextColor(SH110X_WHITE);
  // display.print("Arey aap");
  // display.display();
}

void OLEDLoop() {
  Direction input = ReadInput();
  if (input != DIRECTION_COUNT) {
    snake.dirn = DirVec[input];
  }

  food.Draw();
  snake.Draw();
  snake.Move(snake.dirn);
}

void setup() {
  Serial.begin(9600);
  randomSeed(analogRead(A0));

  Serial.println("zinda");
  pinMode(LED_BUILTIN, OUTPUT);
  // pinMode(RIGHT, INPUT_PULLUP);

  BtnInit();

  OLEDSetup();
}

void loop() {
  
  OLEDLoop();
  
  // if (btnState == HIGH) {
  //   digitalWrite(LED_BUILTIN, LOW); // its ulta
  // } else {
  //   digitalWrite(LED_BUILTIN, HIGH);
  // }

  // digitalWrite(LED_BUILTIN, HIGH);
  // delay(1000);
  // digitalWrite(LED_BUILTIN, LOW);
  // delay(1000);
}