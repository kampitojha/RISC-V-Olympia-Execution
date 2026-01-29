#pragma once
#include "Shape.h"
#include <iostream>
#include <cmath>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

class Circle : public Shape {
public:
    std::string getName() const override { 
        return "circle"; 
    }

    std::string getDescription() const override { 
        return "A circle has a radius.  If the user provides the radius:"; 
    }

    std::string getUsage() const override { 
        return "describe_object circle <radius>"; 
    }

    std::string getCapabilities() const override { 
        return "perimeter, circumference, area"; 
    }

    int getExpectedArgCount() const override { 
        return 1; 
    }

    void calculate(const std::vector<double>& args) const override {
        double r = args[0];
        double circumference = 2 * M_PI * r;
        double area = M_PI * r * r;

        std::cout << "Perimeter (Circumference): " << circumference << "\n";
        std::cout << "Area: " << area << "\n";
    }
};
