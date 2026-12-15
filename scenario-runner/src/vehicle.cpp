#include "vehicle.h"
#include <vector>
#include <string>
#include <algorithm>

double calculate_distance(double velocity, double time) {
    return velocity*time;
}

const VehicleState* find_vehicle(const std::vector<VehicleState>& vehicles, const std::string& target) {
    
    auto it = std::find_if(vehicles.begin(), vehicles.end(), 
                                    [&] (const VehicleState& vehicle) {
                                        return vehicle.name == target;
                                    });

    if (it != vehicles.end()) {
        return &(*it);
    }
    else {
        return nullptr;
    }
}

std::size_t count_moving_vehicles(const std::vector<VehicleState>& vehicles) {
    std::size_t counts = std::count_if(vehicles.begin(), vehicles.end(),
                                        [] (const VehicleState& vehicle) {
                                                return vehicle.velocity != 0;
                                        }    );
    return counts;
}