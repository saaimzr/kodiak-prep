#pragma once 

#include <string>
#include <vector>


struct VehicleState {
    std::string name;
    double position; 
    double velocity;
};

double calculate_distance(double velocity, double time);
const VehicleState* find_vehicle(const std::vector<VehicleState>& vehicles, const std::string& target);

std::size_t count_moving_vehicles(const std::vector<VehicleState>& vehicles);