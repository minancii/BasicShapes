#include "BasicShape.h"
#include "Validation.h"

BasicShape::BasicShape(const std::string& n)
    : area(0.0), name(n)
{
    Validation::validateName(n);
}

double BasicShape::getArea() const
{
    return area;
}

std::string BasicShape::getName() const
{
    return name;
}

void BasicShape::setName(const std::string& n)
{
    Validation::validateName(n);
    name = n;
}

void BasicShape::setArea(double value)
{
    Validation::validateArea(value);
    area = value;
}