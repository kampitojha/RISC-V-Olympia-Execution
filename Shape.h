#pragma once
#include <string>
#include <vector>

// Abstract base class for all shapes
class Shape {
public:
    virtual ~Shape() {}

    virtual std::string getName() const = 0;
    virtual std::string getDescription() const = 0;
    virtual std::string getUsage() const = 0;
    virtual std::string getCapabilities() const = 0;
    virtual int getExpectedArgCount() const = 0;

    virtual void calculate(const std::vector<double>& args) const = 0;
};
