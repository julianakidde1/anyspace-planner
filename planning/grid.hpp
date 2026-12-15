#pragma once
#include <cstdint>
#include <vector>
#include <cmath>

#include "planning/math.hpp"

namespace planning {

    namespace layer {
        constexpr uint8_t kNone = 0; // No layers set, so the cell is empty and the mask blocks nothing.
    } // namespace layer

} // namespace planning