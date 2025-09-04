#ifndef SHAPE_H
#define SHAPE_H

class Shape {
public:
    virtual double calculateArea() const = 0; // Pure virtual function
    virtual ~Shape() = default; // Virtual destructor for proper cleanup
};

#endif // SHAPE_H
