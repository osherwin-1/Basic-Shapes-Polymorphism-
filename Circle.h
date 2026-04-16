#ifndef CIRCLE_H
#define CIRCLE_H

#include "BasicShape.h"

class Circle : public BasicShape {
private:
	double radius;
	double xCenter;
	double yCenter;

public:
	Circle(double x, double y, double r, string n = "Circle");

	void calcArea() override;

	// Getters

	double getRadius() const;
	double getXCenter() const;
	double getYCenter() const;

	// Setters

	void setRadius(double r);
	void setXCenter(double x);
	void setYCenter(double y);
};
#endif
	
