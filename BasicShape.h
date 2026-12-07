#ifndef BASICSHAPE_H
#define BASICSHAPE_H

#include <string>

// Invariant: Name is not blank and area is finite
// and consistent with the shape's dimensions.

class BasicShape
{
private:
    double area;
    std::string name;

protected:
    void setArea(double value);

public:
    BasicShape(const std::string& n);

    double getArea() const;
    std::string getName() const;
    void setName(const std::string& n);

    virtual void calcArea() = 0;
    virtual ~BasicShape() {}
};

#endif