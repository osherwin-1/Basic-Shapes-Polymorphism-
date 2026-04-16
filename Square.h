#ifndef SQUARE_H
#define SQUARE_H

#include "Rectangle.h"

class Square : public Rectangle {
private:
	double side;

public:
	Square(double s, string n = "Square");
	// Getter
	double getSide() const;
	// Setter
	void setSide(double s);
};
#endif