#include "arena.hpp"

namespace {
    struct Box {
        double center_x, center_y, size_x, size_y, height; 
        bool is_pillar; 

    };

}//anonymous namespace