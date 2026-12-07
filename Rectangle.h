#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "BasicShape.h"

// Invariant: Length and width are finite and positive,
// and area equals length * width.

class Rectangle : public BasicShape
{
private:
    double length;
    double width;

public:
    Rectangle(double l, double w,
        const std::string& n = "Rectangle");

    double getLength() const;
    double getWidth() const;

    virtual void setLength(double l);
    virtual void setWidth(double w);

    void calcArea() override;
};

#endif