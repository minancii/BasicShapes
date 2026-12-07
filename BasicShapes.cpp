#include <iostream>
#include <iomanip>
#include <cmath>
#include <limits>
#include <stdexcept>
#include <string>
#include "Circle.h"
#include "Rectangle.h"
#include "Square.h"

int passed = 0;
int failed = 0;

// Compare floating-point values using a tolerance.
void check(const std::string& label,
    double expected, double actual)
{
    double tolerance = 1e-9;

    if (expected != 0.0)
        tolerance = std::fabs(expected) * 1e-9;

    bool result = std::isfinite(actual) &&
        std::fabs(expected - actual) <= tolerance;

    std::cout << label
        << " | Expected: " << expected
        << " | Actual: " << actual
        << " | " << (result ? "PASS" : "FAIL")
        << "\n";

    if (result)
        passed++;
    else
        failed++;
}

// Check string values.
void checkName(const std::string& label,
    const std::string& expected,
    const std::string& actual)
{
    bool result = expected == actual;

    std::cout << label
        << " | Expected: " << expected
        << " | Actual: " << actual
        << " | " << (result ? "PASS" : "FAIL")
        << "\n";

    if (result)
        passed++;
    else
        failed++;
}

// Check that an invalid operation is rejected.
template <typename Function>
void expectRejected(const std::string& label,
    Function action)
{
    try
    {
        action();

        std::cout << label
            << " | Expected: rejection"
            << " | Actual: accepted | FAIL\n";

        failed++;
    }
    catch (const std::invalid_argument& e)
    {
        std::cout << label
            << " | Expected: rejection"
            << " | Actual: " << e.what()
            << " | PASS\n";

        passed++;
    }
}

// Check every part of the Square invariant.
void checkSquare(const Square& square,
    double expectedSide,
    double expectedArea)
{
    check("Side", expectedSide, square.getSide());
    check("Length", expectedSide, square.getLength());
    check("Width", expectedSide, square.getWidth());
    check("Area", expectedArea, square.getArea());
}

int main()
{
    std::cout << std::setprecision(12);

    std::cout << "BASIC SHAPES PROJECT\n";
    std::cout << "Inheritance and Polymorphism\n";

    // 1. Construction tests

    std::cout << "\n--- CONSTRUCTION TESTS ---\n";

    Circle circle1(0.0, 0.0, 3.0, "Circle 1");
    Circle circle2(2.0, 4.0, 5.0, "Circle 2");

    Rectangle rectangle1(4.0, 6.0, "Rectangle 1");
    Rectangle rectangle2(5.0, 7.0, "Rectangle 2");

    Square square(4.0, "Square 1");

    checkName("Circle 1 name", "Circle 1",
        circle1.getName());

    checkName("Circle 2 name", "Circle 2",
        circle2.getName());

    checkName("Rectangle 1 name", "Rectangle 1",
        rectangle1.getName());

    checkName("Rectangle 2 name", "Rectangle 2",
        rectangle2.getName());

    checkName("Square name", "Square 1",
        square.getName());

    check("Circle 1 area", 28.2743338823,
        circle1.getArea());

    check("Circle 2 area", 78.5398163397,
        circle2.getArea());

    check("Rectangle 1 area", 24.0,
        rectangle1.getArea());

    check("Rectangle 2 area", 35.0,
        rectangle2.getArea());

    checkSquare(square, 4.0, 16.0);

    // 2. Runtime polymorphism

    std::cout << "\n--- POLYMORPHISM TESTS ---\n";

    BasicShape* shapes[5] =
    {
        &circle1,
        &circle2,
        &rectangle1,
        &rectangle2,
        &square
    };

    double expectedAreas[5] =
    {
        28.2743338823,
        78.5398163397,
        24.0,
        35.0,
        16.0
    };

    for (int i = 0; i < 5; i++)
    {
        shapes[i]->calcArea();

        check(shapes[i]->getName(),
            expectedAreas[i],
            shapes[i]->getArea());
    }

    // 3. Circle setters

    std::cout << "\n--- CIRCLE SETTER TESTS ---\n";

    circle1.setRadius(5.0);

    check("Updated radius", 5.0,
        circle1.getRadius());

    check("Updated circle area", 78.5398163397,
        circle1.getArea());

    circle1.setXCenter(2.0);
    circle1.setYCenter(-4.0);

    check("Updated X center", 2.0,
        circle1.getXCenter());

    check("Updated Y center", -4.0,
        circle1.getYCenter());

    check("Area unchanged after center change",
        78.5398163397, circle1.getArea());

    // 4. Rectangle setters

    std::cout << "\n--- RECTANGLE SETTER TESTS ---\n";

    rectangle1.setLength(8.0);

    check("Updated length", 8.0,
        rectangle1.getLength());

    check("Area after length change", 48.0,
        rectangle1.getArea());

    rectangle1.setWidth(5.0);

    check("Updated width", 5.0,
        rectangle1.getWidth());

    check("Area after width change", 40.0,
        rectangle1.getArea());

    // 5. Square setters and overriding

    std::cout << "\n--- SQUARE SETTER TESTS ---\n";

    square.setSide(6.0);
    checkSquare(square, 6.0, 36.0);

    std::cout << "\nSquare through Rectangle pointer:\n";

    Rectangle* rectanglePtr = &square;

    rectanglePtr->setWidth(8.0);
    checkSquare(square, 8.0, 64.0);

    rectanglePtr->setLength(9.0);
    checkSquare(square, 9.0, 81.0);

    std::cout << "\nSquare through Rectangle reference:\n";

    Rectangle& rectangleRef = square;

    rectangleRef.setLength(10.0);
    checkSquare(square, 10.0, 100.0);

    rectangleRef.setWidth(12.0);
    checkSquare(square, 12.0, 144.0);

    // 6. Name validation

    std::cout << "\n--- NAME VALIDATION TESTS ---\n";

    circle1.setName("Updated Circle");

    checkName("Valid name change", "Updated Circle",
        circle1.getName());

    expectRejected("Blank name", [&]()
        {
            circle1.setName("   ");
        });

    checkName("Name after rejection", "Updated Circle",
        circle1.getName());

    // 7. Invalid inputs

    std::cout << "\n--- INVALID INPUT TESTS ---\n";

    expectRejected("Negative radius", [&]()
        {
            circle1.setRadius(-2.0);
        });

    check("Radius unchanged", 5.0,
        circle1.getRadius());

    check("Circle area unchanged", 78.5398163397,
        circle1.getArea());

    expectRejected("Zero rectangle width", [&]()
        {
            rectangle1.setWidth(0.0);
        });

    check("Length unchanged", 8.0,
        rectangle1.getLength());

    check("Width unchanged", 5.0,
        rectangle1.getWidth());

    check("Rectangle area unchanged", 40.0,
        rectangle1.getArea());

    expectRejected("Invalid square side through pointer", [&]()
        {
            rectanglePtr->setWidth(-3.0);
        });

    checkSquare(square, 12.0, 144.0);

    // 8. Nonfinite values and overflow

    std::cout << "\n--- NONFINITE AND OVERFLOW TESTS ---\n";

    double infinity =
        std::numeric_limits<double>::infinity();

    double nan =
        std::numeric_limits<double>::quiet_NaN();

    double largest =
        std::numeric_limits<double>::max();

    expectRejected("Infinite coordinate", [&]()
        {
            circle1.setXCenter(infinity);
        });

    check("X center unchanged", 2.0,
        circle1.getXCenter());

    expectRejected("NaN coordinate", [&]()
        {
            circle1.setYCenter(nan);
        });

    check("Y center unchanged", -4.0,
        circle1.getYCenter());

    check("Circle area unchanged", 78.5398163397,
        circle1.getArea());

    expectRejected("Circle area overflow", [&]()
        {
            circle1.setRadius(largest);
        });

    check("Radius unchanged", 5.0,
        circle1.getRadius());

    check("Circle area unchanged", 78.5398163397,
        circle1.getArea());

    expectRejected("Rectangle area overflow", [&]()
        {
            rectangle1.setLength(largest);
        });

    check("Length unchanged", 8.0,
        rectangle1.getLength());

    check("Width unchanged", 5.0,
        rectangle1.getWidth());

    check("Rectangle area unchanged", 40.0,
        rectangle1.getArea());

    expectRejected("Square area overflow", [&]()
        {
            square.setSide(largest);
        });

    checkSquare(square, 12.0, 144.0);

    // 9. Invalid constructors

    std::cout << "\n--- INVALID CONSTRUCTOR TESTS ---\n";

    expectRejected("Invalid Circle constructor", []()
        {
            Circle badCircle(0.0, 0.0, -1.0);
        });

    expectRejected("Invalid Rectangle constructor", []()
        {
            Rectangle badRectangle(0.0, 5.0);
        });

    expectRejected("Invalid Square constructor", []()
        {
            Square badSquare(-4.0);
        });

    expectRejected("Blank constructor name", []()
        {
            Square badSquare(4.0, "");
        });

    // 10. Boundary and precision tests

    std::cout << "\n--- BOUNDARY AND PRECISION TESTS ---\n";

    Rectangle smallRectangle(0.0001, 0.0002);

    check("Small rectangle area", 0.00000002,
        smallRectangle.getArea());

    Square smallSquare(0.0001);

    checkSquare(smallSquare, 0.0001, 0.00000001);

    // 11. Final area consistency

    std::cout << "\n--- FINAL AREA CONSISTENCY ---\n";

    check("Circle final area", 78.5398163397,
        circle1.getArea());

    check("Rectangle final area", 40.0,
        rectangle1.getArea());

    checkSquare(square, 12.0, 144.0);

    // Final results

    std::cout << "\n============================\n";
    std::cout << "FINAL TEST SUMMARY\n";
    std::cout << "Tests passed: " << passed << "\n";
    std::cout << "Tests failed: " << failed << "\n";

    if (failed == 0)
        std::cout << "ALL TESTS PASSED\n";
    else
        std::cout << "SOME TESTS FAILED\n";

    std::cout << "============================\n";

    return failed == 0 ? 0 : 1;
}