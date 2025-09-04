#include <iostream>
#include "Circle.h"

Circle::Circle(double radius) : radius(radius) {}

double Circle::calculateArea() const {
    return 3.14159 * radius * radius;
}

void Circle::printArea() const
{
    std::cout << "Area circle: " << calculateArea() << "\n";
}
