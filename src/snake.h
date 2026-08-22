#pragma once

#include "Vector2.h"
#include "display.h"
#include "grid.h"

class Snake {
public:
    int maxSnakeLength = 64;
    int currentSnakeLength = 3;

    Vector2 body[3] = {{6, 9}, {5, 9}, {4, 9}};

    void Draw() {
        for (int i = 0; i < currentSnakeLength; i++) {
            int x = body[i].x;
            int y = body[i].y;
            
            display.fillRect(x * cellSize, y * cellSize, cellSize, cellSize, SH110X_WHITE);
        }
    }
};