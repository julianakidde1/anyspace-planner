// bicycle model of a car: two wheels turned into one
#pragma once 

namespace planning::models {
    struct AckermannState {
        double x = 0.0;
        double y = 0.0; 
        double theta = 0.0; // chassis heading
        double v = 0.0;  //forward speed
        double steering_angle = 0.0;  // current steering angle (a real actuator, it lags)
        
    };


} // namespace planning::models