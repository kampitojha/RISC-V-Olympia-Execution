#pragma once
#include <memory>
#include <string>
#include "Shape.h"

// Factory class to create shape objects based on name
class ShapeFactory {
public:
    static std::unique_ptr<Shape> createShape(const std::string& name);
};
