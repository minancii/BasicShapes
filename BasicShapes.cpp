#include <iostream>
#include <iomanip>
#include <stdexcept>
#include "Circle.h"
#include "Rectangle.h"
#include "Square.h"

int main()
{
    std::cout << std::fixed << std::setprecision(4);
    std::cout << "Basic Shapes Project\n\n";

    // Circle tests
    Circle circle(0.0, 0.0, 3.0, "Circle 1");

    std::cout << "Circle Construction Test\n";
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

    try
    {
        circle.setRadius(-2.0);
    }
    catch (const std::invalid_argument& e)
    {
        std::cout << "Invalid radius rejected: "
            << e.what() << "\n";
    }

    std::cout << "Radius after rejection: "
        << circle.getRadius() << "\n";
    std::cout << "Area after rejection: "
        << circle.getArea() << "\n\n";

    // Rectangle tests
    Rectangle rectangle(4.0, 6.0, "Rectangle 1");

    std::cout << "Rectangle Construction Test\n";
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

    try
    {
        rectangle.setWidth(0.0);
    }
    catch (const std::invalid_argument& e)
    {
        std::cout << "Invalid width rejected: "
            << e.what() << "\n";
    }

    std::cout << "Length after rejection: "
        << rectangle.getLength() << "\n";
    std::cout << "Width after rejection: "
        << rectangle.getWidth() << "\n";
    std::cout << "Area after rejection: "
        << rectangle.getArea() << "\n\n";

    // Square tests
    Square square(4.0, "Square 1");

    std::cout << "Square Construction Test\n";
    std::cout << "Side: " << square.getSide() << "\n";
    std::cout << "Length: " << square.getLength() << "\n";
    std::cout << "Width: " << square.getWidth() << "\n";
    std::cout << "Expected area: 16.0000\n";
    std::cout << "Actual area: " << square.getArea() << "\n\n";

    square.setSide(6.0);

    std::cout << "Square Side Setter Test\n";
    std::cout << "Side: " << square.getSide() << "\n";
    std::cout << "Length: " << square.getLength() << "\n";
    std::cout << "Width: " << square.getWidth() << "\n";
    std::cout << "Expected area: 36.0000\n";
    std::cout << "Actual area: " << square.getArea() << "\n\n";

    // Test overriding through a Rectangle pointer
    Rectangle* rectanglePtr = &square;
    rectanglePtr->setWidth(8.0);

    std::cout << "Square Through Rectangle Pointer Test\n";
    std::cout << "Side: " << square.getSide() << "\n";
    std::cout << "Length: " << square.getLength() << "\n";
    std::cout << "Width: " << square.getWidth() << "\n";
    std::cout << "Expected area: 64.0000\n";
    std::cout << "Actual area: " << square.getArea() << "\n\n";

    // Test overriding through a Rectangle reference
    Rectangle& rectangleRef = square;
    rectangleRef.setLength(10.0);

    std::cout << "Square Through Rectangle Reference Test\n";
    std::cout << "Side: " << square.getSide() << "\n";
    std::cout << "Length: " << square.getLength() << "\n";
    std::cout << "Width: " << square.getWidth() << "\n";
    std::cout << "Expected area: 100.0000\n";
    std::cout << "Actual area: " << square.getArea() << "\n\n";

    // Invalid Square dimension
    std::cout << "Invalid Square Dimension Test\n";

    try
    {
        rectanglePtr->setWidth(-3.0);
    }
    catch (const std::invalid_argument& e)
    {
        std::cout << "Rejected: " << e.what() << "\n";
    }

    std::cout << "Side after rejection: "
        << square.getSide() << "\n";
    std::cout << "Length after rejection: "
        << square.getLength() << "\n";
    std::cout << "Width after rejection: "
        << square.getWidth() << "\n";
    std::cout << "Area after rejection: "
        << square.getArea() << "\n";

    return 0;
}