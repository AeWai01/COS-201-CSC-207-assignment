#include <iostream>

int main() {
    double celsius;
    std::cout << "This program converts from x°c to x°F" << " Enter the value you want to convert in °C ";
    std::cin >> celsius;
    std::cout << celsius << "°C";
    double farenheit = (celsius*1.8)+32;
    std::cout << " Your value in °F is " << farenheit;
    return 0;
}