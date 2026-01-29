#include "ShapeFactory.h"
#include "Circle.h"
#include "Square.h"
#include "Rectangle.h"

using namespace std;

unique_ptr<Shape> ShapeFactory::createShape(const string& name) {
    if (name == "circle") {
        return make_unique<Circle>();
    }
    if (name == "square") {
        return make_unique<Square>();
    }
    if (name == "rect") {
        return make_unique<Rectangle>();
    }
    return nullptr;
}
