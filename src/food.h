#pragma once
#include <Arduino.h>
#include "grid.h"
#include "display.h"
#include "Vector2.h"

class Food {
public:
    Vector2 position;

    Food() {
        position = GenerateRandomPos();
    }

    void Draw() {
        // rectangle(x, y, w, h)
        display.fillRect(position.x * cellSize, position.y * cellSize, cellSize, cellSize, SH110X_WHITE);
        // display.display();
        Serial.println("rectangwel");
    }

    Vector2 GenerateRandomPos() {
        int x = random(cellCountX);
        int y = random(cellCountY);

        return Vector2{x, y};
    }
};