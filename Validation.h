#ifndef VALIDATION_H
#define VALIDATION_H

#include <cmath>
#include <string>
#include <stdexcept>

namespace Validation
{
    inline void validateName(const std::string& name)
    {
        if (name.find_first_not_of(" \t\n\r\v\f") == std::string::npos)
            throw std::invalid_argument("Name cannot be blank.");
    }

    inline void validateDimension(double value)
    {
        if (!std::isfinite(value) || value <= 0.0)
            throw std::invalid_argument("Dimension must be finite and positive.");
    }

    inline void validateCoordinate(double value)
    {
        if (!std::isfinite(value))
            throw std::invalid_argument("Coordinate must be finite.");
    }

    inline void validateArea(double value)
    {
        if (!std::isfinite(value) || value < 0.0)
            throw std::invalid_argument("Invalid area.");
    }
}

#endif