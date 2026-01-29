#pragma once
#include "Shape.h"
#include <iostream>

class Square : public Shape {
public:
    std::string getName() const override { 
        return "square"; 
    }

    std::string getDescription() const override { 
        return "A square has four sides that are of equal length.  If the user provides the length:"; 
    }

    std::string getUsage() const override { 
        return "describe_object square <length>"; 
    }

    std::string getCapabilities() const override { 
        return "perimeter, area"; 
    }

    int getExpectedArgCount() const override { 
        return 1; 
    }

    void calculate(const std::vector<double>& args) const override {
        double s = args[0];
        std::cout << "Perimeter: " << 4 * s << "\n";
        std::cout << "Area: " << s * s << "\n";
    }
};
