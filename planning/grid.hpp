#pragma once
#include <cstdint>
#include <vector>
#include <cmath>

#include "planning/math.hpp"

namespace planning {

    namespace layer {
        constexpr uint8_t kNone = 0; // no layers set, so the cell is empty and the mask blocks nothing.
    } // namespace layer

    class OccupancyGrid {
    public: 
        OccupancyGrid () = default;
        OccupancyGrid (int width_, int height_, double cell_size_): width(width_), height(height_), cell_size(cell_size_), cells (static_cast<size_t>(width) * height, layer::kNone) {}; //allocates width*height cells, all starting empty (kNone)
        
        bool in_bounds(int cx , int cy) const{
            return cx >=0 && cy  >=0 && cx < width && cy < height;  
        }
        
    private:
        size_t index(int cx , int cy) const{
            return static_cast<size_t>(cy) * width + cx; // turns 2D cell coordinates into a 1d position to be stored.
        }

        int width = 0 , height = 0; 
        double cell_size = 1.0; 
        std::vector<uint8_t> cells ; 
        
       
    };

} // namespace planning