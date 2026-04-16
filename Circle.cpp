#include "Circle.h"
#include <numbers> // For pi

Circle::Circle(double x, double y, double r, string n) : BasicShape() {
	xCenter = x;
	yCenter = y;
	radius = r;

	setName(n);
	calcArea();
}

void Circle::calcArea() {
	double area = std::numbers::pi * radius * radius;
	setArea(area);
}

double Circle::getRadius() const {
	return radius;
}
double Circle::getXCenter() const {
	return xCenter;
}
double Circle::getYCenter() const {
	return yCenter;
}

void Circle::setRadius(double r) {
	radius = r;
	calcArea(); // Recalculate area when radius changes
}
void Circle::setXCenter(double x) {
	xCenter = x;
}
void Circle::setYCenter(double y) {
	yCenter = y;
}
