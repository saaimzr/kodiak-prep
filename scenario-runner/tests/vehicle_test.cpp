#include <iostream>
#include <vector>
#include <utility>
#include "vehicle.h"

int test_calculate_distance() {
    std::vector<std::pair<double, double>> input = {{12, 5}, {0,5}, {10,0}, {2.5, 4}};
    std::vector<double> expected = {60,0,0,10};

    for (size_t i = 0; i < input.size(); i++) {

        double velocity = input[i].first;
        double time = input[i].second;
        double dist = calculate_distance(velocity, time);

        if (dist != expected[i]) {
            std::cout << "Function calculate_distance returned wrong output given input velocity of " << velocity << " and time of "<< time << "\n";
            std::cout << "Expected: " << expected[i] << "\n Returned: " << dist;

            return 1;
        }
    }

    return 0;
}

int test_count_moving_vehicles() {
    std::vector<VehicleState> vehicle1 = {{"bob", 5.4, 0}, {"sue", 30.9, 5}, {"zoe", 10.5 ,-3}};
    std::vector<VehicleState> vehicle2 = {{"bob", 5.4, 0}, {"sue", 30.9, 0}, {"zoe", 10.5 ,0}};
    std::vector<VehicleState> vehicle3;
    std::vector<VehicleState> vehicle4 = {{"bob", 5.4, 1}, {"sue", 30.9, 2}, {"zoe", 10.5 ,3}};

    int count1 = count_moving_vehicles(vehicle1);
    int count2 = count_moving_vehicles(vehicle2);
    int count3 = count_moving_vehicles(vehicle3);
    int count4 = count_moving_vehicles(vehicle4);

    if (count1 != 2 || count2 != 0 || count3 != 0 || count4 != 3) {
        return 1;
    }
    
    return 0; 
}


int test_find_vehicle() {
    std::vector<VehicleState> vehicles = {{"bob", 5.4, 1}, {"sue", 30.9, 6.1}, {"zoe", 10.5 ,0}};
    std::vector<VehicleState> empty_vec; 
    
    const VehicleState* zoe_vehicle = find_vehicle(vehicles, "zoe");    
    const VehicleState* non_vehicle = find_vehicle(vehicles, "abdul");
    const VehicleState* empty_vehicle = find_vehicle(empty_vec, "zoe");

    vehicles[2].velocity = 7;

    if (non_vehicle != nullptr || empty_vehicle != nullptr || zoe_vehicle != &vehicles[2] || zoe_vehicle->velocity != vehicles[2].velocity) {
        std::cout << "Error in implementation of function find_vehicle \n";
        return 1; 
    }
    return 0;
}

int main() {
    if (test_calculate_distance() || test_find_vehicle() || test_count_moving_vehicles()) {
        return 1;
    }

    return 0;
}