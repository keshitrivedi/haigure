#pragma once

#include <Arduino.h>
#include "Vector2.h"

#define BTN_LEFT 11
#define BTN_UP 10
#define BTN_DOWN 9
#define BTN_RIGHT 8

enum Direction {
    UP = 0,
    DOWN,
    LEFT,
    RIGHT,
    DIRECTION_COUNT
};

constexpr Vector2 DirVec [DIRECTION_COUNT] = {
    {0, -1}, //up
    {0, 1}, //down
    {-1, 0}, //left
    {1, 0} //right
};

void BtnInit() {
    pinMode(BTN_RIGHT, INPUT_PULLUP);
    pinMode(BTN_LEFT, INPUT_PULLUP);
    pinMode(BTN_UP, INPUT_PULLUP);
    pinMode(BTN_DOWN, INPUT_PULLUP);
}

Direction ReadInput() {
    if (digitalRead(BTN_RIGHT) == LOW) return RIGHT;
    if (digitalRead(BTN_LEFT) == LOW) return LEFT;
    if (digitalRead(BTN_UP) == LOW) return UP;
    if (digitalRead(BTN_DOWN) == LOW) return DOWN;
    return DIRECTION_COUNT;
}
