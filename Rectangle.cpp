#include "Rectangle.h"

Rectangle::Rectangle(double l, double w, string n) : BasicShape() {
	length = l;
	width = w;
	setName(n);
	calcArea();
}

void Rectangle::calcArea() {
	double area = length * width;
	setArea(area);
}

double Rectangle::getLength() const {
	return length;
}
double Rectangle::getWidth() const {
	return width;
}

void Rectangle::setLength(double l) {
	length = l;
	calcArea(); // Recalculate area when length changes
}

void Rectangle::setWidth(double w) {
	width = w;
	calcArea(); // Recalculate area when width changes
}