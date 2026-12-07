#ifndef SQUARE_H
#define SQUARE_H

#include "Rectangle.h"

// Invariant: Side is finite and positive.
// Side, length, and width are equal.
// Area equals side * side.

class Square : public Rectangle
{
private:
    double side;

public:
    Square(double s, const std::string& n = "Square");

    double getSide() const;

    void setSide(double s);

    void setLength(double l) override;
    void setWidth(double w) override;
};

#endif