#include "Point.hpp"
#include <Fixed.hpp>

Point::Point() 
: _x(0), _y(0) {}

Point::Point(const float x, const float y) 
: _x(x), _y(y) {}

Point::Point(const Point& copy) 
: _x(copy._x), _y(copy._y) {}


Point& Point::operator=(const Point& copy)
{
	(void)copy;
	std::cout << "cannot assign to a const Point object" << std::endl;
	return (*this);
}

Point::~Point() {}

const Fixed& Point::getX() const {
	return (_x);
};

const Fixed& Point::getY() const {
	return (_y);
};
