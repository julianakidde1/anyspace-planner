#pragma once

#include "grid.hpp"

namespace worlds{
constexpr int kArenaWidth = 10; 
constexpr int kArenaHeight = 10; 
constexpr double kCellSize = 1.0; 

inline planning::OccupancyGrid build_arena (){
    planning:: OccupancyGrid grid = planning::OccupancyGrid(kArenaWidth, kArenaHeight, kCellSize);

    grid.border (planning::layer::kPillar); 

    // arena design with a few walls (interior cells are 1..8)
    grid.fill_rect(3, 3, 3, 6, planning::layer::kWall);
    grid.fill_rect(7, 2, 7, 5, planning::layer::kWall);

    grid.fill_rect(3, 7, 4, 7, planning::layer::kPillar);
    grid.fill_rect(5, 2, 6, 2, planning::layer::kPillar);

    return grid;
}


}// namespace worlds 
