#pragma once

#include "Vector2.h"
#include "display.h"
#include "grid.h"

class Snake {
public:
    int maxSnakeLength = 64;
    int currentSnakeLength = 3;

    Vector2 body[3] = {{6, 9}, {5, 9}, {4, 9}};
    Vector2 dirn = {1, 0};

    void Draw() {
        for (int i = 0; i < currentSnakeLength; i++) {
            int x = body[i].x;
            int y = body[i].y;
            
            display.fillRoundRect(x * cellSize, y * cellSize, cellSize, cellSize, 1, SH110X_WHITE);
        }
    }

    void Move(Vector2 dir) {
        for (int i = currentSnakeLength-2; i >= 0; i--) {
            body[i] = body[i+1];
        }

        body[currentSnakeLength-1].x = dir.x+1;
        body[currentSnakeLength-1].y = dir.y+1;
    }

    void Update() {
        Move(dirn);
    }
};