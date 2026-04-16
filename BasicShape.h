#ifndef BASICSHAPE_H
#define BASICSHAPE_H

#include <string>
using namespace std;

class BasicShape {
private:
    double area;
    string name;

public:
    BasicShape();

    // Getters
    double getArea() const;
    string getName() const;

    // Setters
    void setArea(double a);
    void setName(string n);

    // Pure virtual function
    virtual void calcArea() = 0;

    // Virtual destructor
    virtual ~BasicShape();
};

#endif
