#include "Square.h"
#include "Validation.h"

Square::Square(double s, const std::string& n)
    : Rectangle(s, s, n), side(s)
{
}

double Square::getSide() const
{
    return side;
}

void Square::setSide(double s)
{
    Validation::validateDimension(s);
    Validation::validateArea(s * s);

    Rectangle::setLength(s);
    Rectangle::setWidth(s);

    side = s;

    calcArea();
}

void Square::setLength(double l)
{
    setSide(l);
}

void Square::setWidth(double w)
{
    setSide(w);
}