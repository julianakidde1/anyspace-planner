#pragma once
#include <cmath>
#include <vector>

namespace planning {
    struct vector2d {
        double x = 0.0;
        double y = 0.0;

        inline friend vector2d operator+(vector2d a, vector2d b) { return {a.x + b.x, a.y + b.y}; }
        inline friend vector2d operator-(vector2d a, vector2d b) { return {a.x - b.x, a.y - b.y}; }
        inline friend vector2d operator*(vector2d a, double scale) { return {a.x * scale, a.y * scale}; }
    };

    using Path = std::vector<vector2d>; // "Path is another name for std::vector<vector2d>"
} // namespace planning