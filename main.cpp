#include <iostream>
#include <vector>
#include "Circle.h"
#include "Rectangle.h"
#include "Square.h"

using namespace std;

void outputShape(BasicShape* shape) {
    cout << "Shape: " << shape->getName() << ", Area: " << shape->getArea() << endl;
}

int main()
{
	// Shape creation test
	cout << "Shape construction tests" << endl;

	// Rectangle
	Rectangle* rect1 = new Rectangle(10.0, 12.0, "Rectangle 1");
	Rectangle* rect2 = new Rectangle(5.0, 3.0, "Rectangle 2");

	// Circle
	Circle* circ1 = new Circle(0.0, 0.0, 5.0, "Circle 1");
	Circle* circ2 = new Circle(3.0, 3.0, 2.0, "Circle 2");

	// Square
	Square* square = new Square(4.0, "Square 1");

	// Shapes array
	vector<BasicShape*> shapes = { rect1, rect2, circ1, circ2, square };

	for (auto shape : shapes) {
		outputShape(shape);
	}
	cout << "" << endl;

	// Polymorphism test
	cout << "Polymorphism test" << endl;
	for (auto shape : shapes) {
		cout << shape->getName() << " area: " << shape->getArea() << endl;
	}
	cout << "" << endl;
	
	// Setter test

	// Circle
	cout << "Before radius set to 100: " << endl;
	outputShape(circ1);
	circ1->setRadius(100.0);
	cout << "After radius set to 100: " << endl;
	outputShape(circ1);
	cout << "After changing center (area should not change): " << endl;
	circ1->setXCenter(10.0);
	circ1->setYCenter(10.0);
	outputShape(circ1);
	cout << "" << endl;

	// Rectangle
	cout << "Before length and width set to 20: " << endl;
	outputShape(rect1);
	rect1->setLength(20.0);
	cout << "After length set to 20: " << endl;
	outputShape(rect1);
	rect1->setWidth(20.0);
	cout << "After width set to 20: " << endl;
	outputShape(rect1);
	cout << "" << endl;

	// Square
	cout << "Before side set to 10: " << endl;
	outputShape(square);
	square->setSide(10.0);
	cout << "After side set to 10: " << endl;
	outputShape(square);
	cout << "" << endl;

	// Base class 
	cout << "All areas retrieved using BasicShape::getArea()\n";

	for (auto shape : shapes) {
		cout << shape->getName()
			<< " verified area: " << shape->getArea() << endl;
	}

	// Cleanup
	for (auto shape : shapes) {
		delete shape;
	}

	return 0;
}
