#include "Rectangle.h"
#include "Validation.h"

Rectangle::Rectangle(double l, double w,
    const std::string& n)
    : BasicShape(n), length(l), width(w)
{
    Validation::validateDimension(l);
    Validation::validateDimension(w);

    calcArea();
}

double Rectangle::getLength() const
{
    return length;
}

double Rectangle::getWidth() const
{
    return width;
}

void Rectangle::setLength(double l)
{
    Validation::validateDimension(l);
    Validation::validateArea(l * width);

    length = l;
    calcArea();
}

void Rectangle::setWidth(double w)
{
    Validation::validateDimension(w);
    Validation::validateArea(length * w);

    width = w;
    calcArea();
}

void Rectangle::calcArea()
{
    setArea(length * width);
}