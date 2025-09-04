#ifndef SHAPE_H
#define SHAPE_H

class Shape {
public:
    virtual ~Shape() = default; // Virtual destructor for proper cleanup
    virtual double calculateArea() const = 0; // Pure virtual function
    virtual void printArea() const = 0;
};

#endif // SHAPE_H
