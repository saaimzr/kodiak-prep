#include <iostream>
#include <vector>

struct Tick {
    int reading;
    int violations;
};

void record_violations(std::vector<Tick>& ticks, int limit) {
    for (auto& tick : ticks) {
        if (tick.reading >= limit) {
            ++tick.violations;
        }
    }
}

int main() {
    std::vector<Tick> ticks{{7, 0}, {10, 2}, {12, 0}};

    std::vector<Tick> tickTester{{8,0}, {9, 1}, {9, 0}, {13,2}};
    std::vector<int> expected {0, 2, 1, 3}; 

    record_violations(tickTester, 9);


    for (size_t i = 0; i < tickTester.size(); i++) {
        if (tickTester[i].violations != expected[i]) {
            std::cout << "regression";
            return 1;
        }
    }


    record_violations(ticks, 10);

    for (const auto& tick : ticks) {
        std::cout << tick.violations << '\n';
    }


}

