#pragma once

struct Vector2
{
    int x, y;

    bool operator == (const Vector2 &other) const {
        return x == other.x && y == other.y;
    }

    bool operator != (const Vector2 &other) const {
        return !(*this == other);
    }
};