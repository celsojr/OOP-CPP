#include <vector>
#include "make_shape.hpp"
#include "Rectangle.h"
#include "Circle.h"

int main() {
    std::vector<std::unique_ptr<Shape>> shapes;

    shapes.push_back(make_shape<Rectangle>(5.0, 10.0));
    shapes.push_back(make_shape<Circle>(3.0));

    for (const auto& s : shapes) {
        s->printArea();
    }

    auto rect = new Rectangle(10, 10);
    rect->printArea();
    delete rect;
}

// g++ -o Shapes main.cpp Rectangle.cpp Circle.cpp -Iinc
// .\Shapes.exe
// Area rect: 50
// Area circle: 28.2743
