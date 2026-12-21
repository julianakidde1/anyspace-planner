#pragma once

#include "planning/math.hpp"

namespace planning::models{

    struct TrialMetrics { //holds the data obtained/measured in a trial
        double time_to_target = 0.0; // s
        double error_mean = 0.0; // m, mean perpendicular deviation
        double error_peak = 0.0; // m
        double normalized_jerk = 0.0; // dimensionless smoothness
        
        int velocity_peaks = 0; // submovement count
        
        double patient_work = 0.0; // J, positive work by the person
        double robot_work = 0.0; // J, positive work by the device
        double final_distance = 0.0; // m from the target at trial end

        bool is_reached = false; 

        double participation() const {
            double total =  patient_work + robot_work;
            if (total <= 1e-9) { return 0.0; } // 1e-9 (sci notation) = 0.0000000001
            return patient_work /total;
        }


    }; 

    struct EndpointState { //skeleton
        Vector2d position{}, velocity{}, acceleration{};
    };
    struct RehabStepOutput { //skeleton
        Vector2d patient_force{}, robot_force{}, reference{}, reference_velocity{}; 
        double normal_error = 0.0;

    };

    class TrialRecorder { 
    public: 
        void begin (Vector2d start, Vector2d target){} 
        void tick (const EndpointState& endpoint, const RehabStepOutput& step_output, double dt){} 
        TrialMetrics finish(Vector2d final_position){
            return TrialMetrics {};
        }

    };


} //namespace planning::models