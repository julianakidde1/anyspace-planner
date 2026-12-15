#pragma once
#include <cmath>

namespace planning {
    struct vector2d {
        double x = 0.0;
        double y = 0.0;

        inline friend vector2d operator+(vector2d a, vector2d b) { return {a.x + b.x, a.y + b.y}; }
        inline friend vector2d operator-(vector2d a, vector2d b) { return {a.x - b.x, a.y - b.y}; }
        inline friend vector2d operator*(vector2d a, double scale) { return {a.x * scale, a.y * scale}; }

    };
} // namespace planning