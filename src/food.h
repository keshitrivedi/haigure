#pragma once
#include <Arduino.h>
#include "grid.h"
#include "display.h"
#include "Vector2.h"
#include "snake.h"

extern Snake snake;

class Food {
public:
    Vector2 position;

    Food() {
        position = GenerateRandomPos(snake.body, snake.currentSnakeLength);
    }

    void Draw() {
        // rectangle(x, y, w, h)
        display.fillRect(position.x * cellSize, position.y * cellSize, cellSize, cellSize, SH110X_WHITE);
        // display.display();
        Serial.println("rectangwel");
    }

    Vector2 GenerateRandomPos(Vector2 snake[], int maxLength) {
        // int x = random(cellCountX);
        // int y = random(cellCountY);

        Vector2 newfoodpos;
        bool overlap = false;

        // return Vector2{x, y};
        
        do {
            newfoodpos.x = random(cellCountX);
            newfoodpos.y = random(cellCountY);
            
            overlap = false;
            for (int i = 0; i < maxLength; i++) {
                if (newfoodpos == snake[i]) {
                    overlap = true;
                    break;
                }
            }
        } while (overlap);

        return newfoodpos;
    }
};