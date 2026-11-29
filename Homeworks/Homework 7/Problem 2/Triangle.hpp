#ifndef TRIANGLE_HPP
#define TRIANGLE_HPP

#include "GeometricObject.hpp"
#include <iostream>
#include <cmath>
#include <iomanip>

class Triangle : public GeometricObject {
private:
    double side1;
    double side2;
    double side3;

public:
    Triangle();
    Triangle(double side1, double side2, double side3, const std::string& color, bool filled);
    
    double getSide1() const;
    double getSide2() const;
    double getSide3() const;

    double getPerimeter() const;
    double getArea() const;
    void display() const;

    bool operator<(const Triangle& other) const;
    bool operator>=(const Triangle& other) const;
    bool operator!=(const Triangle& other) const;
};

#endif
