#include <iostream>
#include <iomanip>
#include <stdexcept>
#include "Circle.h"
#include "Rectangle.h"

int main()
{
    std::cout << std::fixed << std::setprecision(4);

    std::cout << "Basic Shapes Project\n\n";

    // Circle tests
    Circle circle(0.0, 0.0, 3.0, "Circle 1");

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
        << circle.getArea() << "\n\n";

    // Rectangle tests
    Rectangle rectangle(4.0, 6.0, "Rectangle 1");

    std::cout << "Rectangle Construction Test\n";
    std::cout << "Name: " << rectangle.getName() << "\n";
    std::cout << "Length: " << rectangle.getLength() << "\n";
    std::cout << "Width: " << rectangle.getWidth() << "\n";
    std::cout << "Expected area: 24.0000\n";
    std::cout << "Actual area: " << rectangle.getArea() << "\n\n";

    rectangle.setLength(8.0);

    std::cout << "Length Setter Test\n";
    std::cout << "Expected area: 48.0000\n";
    std::cout << "Actual area: " << rectangle.getArea() << "\n\n";

    rectangle.setWidth(5.0);

    std::cout << "Width Setter Test\n";
    std::cout << "Expected area: 40.0000\n";
    std::cout << "Actual area: " << rectangle.getArea() << "\n\n";

    std::cout << "Invalid Rectangle Width Test\n";

    try
    {
        rectangle.setWidth(0.0);
    }
    catch (const std::invalid_argument& e)
    {
        std::cout << "Rejected: " << e.what() << "\n";
    }

    std::cout << "Length after rejection: "
        << rectangle.getLength() << "\n";

    std::cout << "Width after rejection: "
        << rectangle.getWidth() << "\n";

    std::cout << "Area after rejection: "
        << rectangle.getArea() << "\n";

    return 0;
}