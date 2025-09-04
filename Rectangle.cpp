#include <iostream>
#include "Rectangle.h"

Rectangle::Rectangle(double width, double height)
    : width(width), height(height)
    {}

double Rectangle::calculateArea() const {
    return width * height;
}

void Rectangle::printArea() const
{
    std::cout << "Area rect: " << calculateArea() << "\n";
}
