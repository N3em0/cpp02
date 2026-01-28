#include "Fixed.hpp"

#ifndef POINT_HPP
#define POINT_HPP

class Point
{
public:
  Point();
  Point(const float xValue, const float yValue);
  Point(Point const &src);
  ~Point();

  Fixed const &getXValue(void) const;
  Fixed const &getYValue(void) const;
  void setXValue(Fixed const &x);
  void setYValue(Fixed const &y);
  Point &operator=(Fixed const &rhs);

private:
  Fixed const _x;
  Fixed const _y;
};

bool bsp(Point const a, Point const b, Point const c, Point const point);

#endif
