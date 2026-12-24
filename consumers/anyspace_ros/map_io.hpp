#pragma once

#include <string> //std::string, std::getline and std::stod

namespace anyspace_ros {

    struct MapMeta {
        std::string image; 
        double resolution = 0.0; 
        double origin_x = 0.0; 
        double origin_y = 0.0; 
        double occupied_threshold = 0.65;
        double free_threshold = 0.196; 
    };


} // namespace anyspace_ros