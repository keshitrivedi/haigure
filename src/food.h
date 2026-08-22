#pragma once

#include <stdlib.h>
#include <time.h>
#include "grid.h"
#include "display.h"

struct Vector2
{
    int x, y;
};


class Food {
public:
    Vector2 position;

    Food() {
        position = GenerateRandomPos();
    }

    void Draw() {
        // rectangle(x, y, w, h)
        display.fillRect(position.x * cellSize, position.y * cellSize, cellSize, cellSize, SH110X_WHITE);
        display.display();
        Serial.println("rectangwel");
    }

    Vector2 GenerateRandomPos() {
        int x = rand() % (cellCountX - 1);
        int y = rand() % (cellCountY - 1);

        return Vector2{x, y};
    }
};