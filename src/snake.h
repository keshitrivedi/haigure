#pragma once

#include <Arduino.h>
#include "Vector2.h"
#include "display.h"
#include "grid.h"

class Snake {
public:
    int maxSnakeLength = 15;
    int currentSnakeLength = 3;

    Vector2 body[15] = {{6, 9}, {5, 9}, {4, 9}};
    Vector2 dirn = {1, 0};

    void Draw() {
        // display.clearDisplay();
        for (int i = 0; i < currentSnakeLength; i++) {
            int x = body[i].x;
            int y = body[i].y;
            
            display.fillRoundRect(x * cellSize, y * cellSize, cellSize, cellSize, 1, SH110X_WHITE);
        }
        Serial.println("done drawing");
    }

    void Move(Vector2 dir) {
        for (int i = currentSnakeLength - 1; i > 0; i--) {
            body[i] = body[i - 1];
        }

        body[0].x += dir.x;
        body[0].y += dir.y;

        body[0].x = (body[0].x + cellCountX) % cellCountX;
        body[0].y = (body[0].y + cellCountY) % cellCountY;
    }

    void Grow() {
        if (currentSnakeLength < maxSnakeLength) {
            body[currentSnakeLength] = body[currentSnakeLength - 1];
            currentSnakeLength++;
        }
    }

    bool Over() {
        for (int i = 0; i < currentSnakeLength; i++) {
            if (body[0] == body[i]) {
                return true;
            }
        }
        return false;
    }
};