#ifndef CIRCLE_H
#define CIRCLE_H

#include "Shape.h"

class Circle final : public Shape {
private:
    double radius;

public:
    Circle(double radius);
    double calculateArea() const override;
    void printArea() const override;
};

#endif // CIRCLE_H
