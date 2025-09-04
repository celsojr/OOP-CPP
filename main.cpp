#include <iostream>
#include "Rectangle.h"
#include "Circle.h"

void printArea(const Shape& shape) {
    std::cout << "Area: " << shape.calculateArea() << std::endl;
}

int main() {
    Rectangle rect(5.0, 10.0);
    Circle circle(3.0);

    printArea(rect);
    printArea(circle);

    return 0;
}

// g++ -o Shapes main.cpp Rectangle.cpp Circle.cpp -Iinc
// .\Shapes.exe
// Area: 50
// Area: 28.2743
