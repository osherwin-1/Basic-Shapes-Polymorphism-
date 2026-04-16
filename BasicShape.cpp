#include "BasicShape.h"

BasicShape::BasicShape() { // Constructor
    area = 0.0;
    name = "Shape";
}

double BasicShape::getArea() const { // Getter for area
    return area;
}

string BasicShape::getName() const { // Getter for name
    return name;
}

void BasicShape::setArea(double a) { // Setter for area
    area = a;
}

void BasicShape::setName(string n) { // Setter for name
    name = n;
}

BasicShape::~BasicShape() {} // Destructor