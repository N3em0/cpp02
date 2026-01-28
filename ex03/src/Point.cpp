#include "Point.hpp"
#include "Fixed.hpp"
#include <cmath>

Point::Point() : _x(0), _y(0) {}

Point::Point(const float xValue, const float yValue)
    : _x(roundf(xValue * (1 << Fixed::getFractBits()))),
      _y(roundf(yValue * (1 << Fixed::getFractBits())))
{
}

Point::~Point(void) {}

Point::Point(Point const &src) : _x(src.getXValue()), _y(src.getYValue()) {}

Fixed const &Point::getXValue(void) const { return (this->_x); }

Fixed const &Point::getYValue(void) const { return (this->_y); }
