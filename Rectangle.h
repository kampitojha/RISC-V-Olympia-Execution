#pragma once
#include "Shape.h"
#include <iostream>

class Rectangle : public Shape {
public:
    std::string getName() const override { 
        return "rect"; 
    }

    std::string getDescription() const override { 
        return "A rectangle has 4 sides broken into 2 side pairs of equal length and are parallel.  If the user provides the length of each pair:"; 
    }

    std::string getUsage() const override { 
        return "describe_object rect <length side 1> <length side 2>"; 
    }

    std::string getCapabilities() const override { 
        return "perimeter, area"; 
    }

    int getExpectedArgCount() const override { 
        return 2; 
    }

    void calculate(const std::vector<double>& args) const override {
        double l = args[0];
        double w = args[1];
        
        std::cout << "Perimeter: " << 2 * (l + w) << "\n";
        std::cout << "Area: " << l * w << "\n";
    }
};
