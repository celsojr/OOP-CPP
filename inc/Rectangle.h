#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Shape.h"

class Rectangle final : public Shape {
private:
    double width;
    double height;

public:
    Rectangle(double width, double height);
    double calculateArea() const override;
    void printArea() const override;
};

#endif // RECTANGLE_H
