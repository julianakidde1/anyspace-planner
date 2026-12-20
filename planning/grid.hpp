#pragma once
#include <cstdint>
#include <vector>
#include <cmath>

#include "planning/math.hpp"

namespace planning {

    namespace layer {
        constexpr uint8_t kNone = 0; // no layers set, so the cell is empty
        constexpr uint8_t kAll = 0xFF; // 1111 1111: a cell blocked by every possible layer
        constexpr uint8_t kWall = 1 << 0; // 0000 0001 , long low walls (1.4m tall)
        constexpr uint8_t kPillar = 1 << 1; // 0000 0010 , posts and border (2.2m tall)
        constexpr uint8_t kBlocksRobot = kWall | kPillar; // "bitwise or" operator = 0000 0011 (either of them blocks the robot)
        

    } // namespace layer

    class OccupancyGrid {
    public: 
        OccupancyGrid () = default;
        OccupancyGrid (int width_, int height_, double cell_size_)
            : width(width_), height(height_), cell_size(cell_size_), 
            cells (static_cast<size_t>(width) * height, layer::kNone) {}; //creates empty cells: cells(count, value)
        
        bool in_bounds(int cx , int cy) const{
            return cx >=0 && cy  >=0 && cx < width && cy < height;  
        }

        void add(int cx, int cy, uint8_t mask) { // adds layers to cells in vector
            if (in_bounds (cx, cy)){
                cells[index(cx, cy)] = cells[index(cx, cy)] | mask; // if "[index(cx, cy)]" contains kNone/ 0000 0000, "bitwise or" compares that with a mask like kWall and stores the result 
            }

        }

        void fill_rect(int x0, int y0, int x1, int y1, uint8_t mask){ // filling the cells with masks that form a rectangular shape
            for (int i = y0; i <= y1; i++){
                for (int j = x0; j<= x1; j++){
                    add (j, i, mask);
                }
            }
        }
        void border(uint8_t mask){ // adds obstacles to only the cells on the border of the grid
            for (int i = 0; i <= width; i++) {
                add (i, 0, mask);
                add (i, height - 1, mask);
            }
            for (int j = 0; j <= height; j++) {
                add (0, j, mask);
                add (width -1, j, mask);
            }
        }

        int get_width() const{return width;};
        int get_height() const{return height;};

        double get_cell_size() const {return cell_size;}

        uint8_t layers_at(int cx, int cy) const {
            if (!in_bounds(cx, cy)) return layer::kAll; // outside the map blocks all
            return cells [index(cx, cy)];
        }
    private:
        size_t index(int cx , int cy) const{
            return static_cast<size_t>(cy) * width + cx; // index = row * (cells per row) + column
        }

        int width = 0 , height = 0; 
        double cell_size = 1.0; 
        std::vector<uint8_t> cells ; 
        
       
    };

} // namespace planning