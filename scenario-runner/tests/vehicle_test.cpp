#include <iostream>
#include <vector>
#include <utility>
#include "vehicle.h"

int main() {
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