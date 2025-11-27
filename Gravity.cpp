#include <iostream>

void printValue(int iteration, float value) {
    std::cout << iteration << " second(s) - " 
              << "The ball is at: " << value << "\n";
}

float calculateValue(float initialValue, float gravity, int iteration) {
    return initialValue - ((gravity * iteration * iteration) / 2.0f);
}

float getValue() {
    std::cout << "What is the initial height? ";
    float y;
    std::cin >> y;
    return y;
}

int main() {
    float initialValue { getValue() };
    const float gravity { 9.8f };
    int iteration { 0 };
    float currentValue;

    currentValue = calculateValue(initialValue, gravity, iteration);
    while (currentValue >= 0) {
        currentValue = calculateValue(initialValue, gravity, iteration);
        if (currentValue < 0) break;
        printValue(iteration, currentValue);
        iteration++;
    }

    std::cout << "The ball has hit the ground!" << "\n";

    return 0;
}
