#include <iostream>
#include <iomanip>
#include <stdexcept>
#include "Circle.h"

int main()
{
    std::cout << std::fixed << std::setprecision(4);

    Circle circle(0.0, 0.0, 3.0, "Circle 1");

    std::cout << "Basic Shapes Project\n\n";

    std::cout << "Circle Construction Test\n";
    std::cout << "Name: " << circle.getName() << "\n";
    std::cout << "Radius: " << circle.getRadius() << "\n";
    std::cout << "Expected area: 28.2743\n";
    std::cout << "Actual area: " << circle.getArea() << "\n\n";

    circle.setRadius(5.0);

    std::cout << "Radius Setter Test\n";
    std::cout << "Expected area: 78.5398\n";
    std::cout << "Actual area: " << circle.getArea() << "\n\n";

    circle.setXCenter(2.0);
    circle.setYCenter(4.0);

    std::cout << "Center Setter Test\n";
    std::cout << "X: " << circle.getXCenter() << "\n";
    std::cout << "Y: " << circle.getYCenter() << "\n";
    std::cout << "Expected area: 78.5398\n";
    std::cout << "Actual area: " << circle.getArea() << "\n\n";

    std::cout << "Invalid Radius Test\n";

    try
    {
        circle.setRadius(-2.0);
    }
    catch (const std::invalid_argument& e)
    {
        std::cout << "Rejected: " << e.what() << "\n";
    }

    std::cout << "Radius after rejection: "
        << circle.getRadius() << "\n";

    std::cout << "Area after rejection: "
        << circle.getArea() << "\n";

    return 0;
}