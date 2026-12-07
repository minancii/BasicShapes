#include "Circle.h"
#include "Validation.h"

namespace
{
    const double PI = 3.14159265358979323846;
}

Circle::Circle(double x, double y, double r,
    const std::string& n)
    : BasicShape(n), xCenter(x), yCenter(y), radius(r)
{
    Validation::validateCoordinate(x);
    Validation::validateCoordinate(y);
    Validation::validateDimension(r);

    calcArea();
}

double Circle::getXCenter() const
{
    return xCenter;
}

double Circle::getYCenter() const
{
    return yCenter;
}

double Circle::getRadius() const
{
    return radius;
}

void Circle::setXCenter(double x)
{
    Validation::validateCoordinate(x);
    xCenter = x;
}

void Circle::setYCenter(double y)
{
    Validation::validateCoordinate(y);
    yCenter = y;
}

void Circle::setRadius(double r)
{
    Validation::validateDimension(r);
    Validation::validateArea(PI * r * r);

    radius = r;
    calcArea();
}

void Circle::calcArea()
{
    setArea(PI * radius * radius);
}