#include "Triangle.hpp"

Triangle::Triangle() : GeometricObject("white", false), side1(1.0), side2(1.0), side3(1.0) {}

Triangle::Triangle(double side1, double side2, double side3, const std::string& color, bool filled)
    : GeometricObject(color, filled), side1(side1), side2(side2), side3(side3) {}

double Triangle::getSide1() const {
    return side1;
}

double Triangle::getSide2() const {
    return side2;
}

double Triangle::getSide3() const {
    return side3;
}

double Triangle::getPerimeter() const {
    return side1 + side2 + side3;
}

double Triangle::getArea() const {
    double s = getPerimeter() / 2.0;
    return std::sqrt(s * (s - side1) * (s - side2) * (s - side3));
}

void Triangle::display() const {
    std::cout << std::defaultfloat << std::setprecision(5);
    std::cout << std::left << std::setw(16) << "Area:" << std::setw(7) << getArea() << std::endl;
    std::cout << std::left << std::setw(16) << "Perimeter:" << std::setw(7) << getPerimeter() << std::endl;
    std::cout << std::left << std::setw(16) << "Color:" << std::setw(7) << getColor() << std::endl;
    std::cout << std::left << std::setw(16) << "Filled:" << std::setw(7) << (isFilled() ? "true" : "false") << std::endl;
}

bool Triangle::operator<(const Triangle& other) const {
    if (this->isFilled() != other.isFilled()) {
        return !this->isFilled();
    }
    return this->getPerimeter() < other.getPerimeter();
}

bool Triangle::operator>=(const Triangle& other) const {
    return !(*this < other);
}

bool Triangle::operator!=(const Triangle& other) const {
    return (this->isFilled() != other.isFilled()) || (this->getPerimeter() != other.getPerimeter());
}