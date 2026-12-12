#include "vehicle.h"
#include <iostream>

int main() {
    double dist = calculate_distance(12, 5);

    if (dist != 60) {
        return 1;
    }

    std::cout << "The calculated distance is: " << dist << "\n";
}