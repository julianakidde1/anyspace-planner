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

    struct AckermannParameters {
        double wheelbase = 1.1; // L, meters
        double max_steering_angle = 0.62; // ~35 degrees
        double steering_rate = 2.8; // radians/sec
        double max_speed = 5.5;
        double max_reverse_speed = 2.2;
        double acceleration = 7.0; // m/s^2
        double braking = 11.0;
        double drag = 1.4; // passive deceleration with coasting

    };


} // namespace planning::models