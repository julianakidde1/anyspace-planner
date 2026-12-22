#pragma once
#include <cmath>
#include <vector>

namespace planning {
    struct Vector2d {
        double x = 0.0;
        double y = 0.0;

        inline friend Vector2d operator+(Vector2d a, Vector2d b) { return {a.x + b.x, a.y + b.y}; }
        inline friend Vector2d operator-(Vector2d a, Vector2d b) { return {a.x - b.x, a.y - b.y}; }
        inline friend Vector2d operator*(Vector2d a, double scale) { return {a.x * scale, a.y * scale}; }
    };

    using Path = std::vector<Vector2d>; // "Path is another name for std::vector<Vector2d>"
} // namespace planning