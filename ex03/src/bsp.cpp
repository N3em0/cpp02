#include "Fixed.hpp"
#include "Point.hpp"

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
  Fixed d1;
  Fixed d2;
  Fixed d3;
  Fixed d4;

  Fixed test(1.02f);
  std::cout << a.getXValue() << " aX " << a.getXValue().getRawBits()
            << std::endl;
  std::cout << a.getYValue() << " aY " << a.getYValue().getRawBits()
            << std::endl;
  std::cout << b.getXValue() << " bX " << b.getXValue().getRawBits()
            << std::endl;
  std::cout << b.getYValue() << " bY " << b.getYValue().getRawBits()
            << std::endl;
  std::cout << c.getXValue() << " cX " << c.getXValue().getRawBits()
            << std::endl;
  std::cout << c.getYValue() << " cY " << c.getYValue().getRawBits()
            << std::endl;
  std::cout << point.getXValue() << " pointX " << point.getXValue().getRawBits()
            << std::endl;
  std::cout << point.getYValue() << " pointY " << point.getYValue().getRawBits()
            << std::endl;

  std::cout << "d1 : (bX - aX) * (pointY - aY) = "
            << (b.getXValue() - a.getXValue()) *
                   (point.getYValue() - a.getYValue())
            << std::endl;
  std::cout << "d1 : (bY - aY) * (pointX - aX) = "
            << (b.getYValue() - a.getYValue()) *
                   (point.getXValue() - a.getXValue())
            << std::endl;
  d1 = ((b.getXValue() - a.getXValue()) * (point.getYValue() - a.getYValue())) -
       ((b.getYValue() - a.getYValue()) * (point.getXValue() - a.getXValue()));
  std::cout << "d1 : [" << d1 << "]" << std::endl;

  std::cout << "d2 : (cX - bX) * (pointY - bY) = "
            << (c.getXValue() - b.getXValue()) *
                   (point.getYValue() - b.getYValue())
            << std::endl;
  std::cout << "d2 : (cY - bY) * (pointX - bX) = "
            << (c.getYValue() - b.getYValue()) *
                   (point.getXValue() - b.getXValue())
            << std::endl;
  d2 = ((c.getXValue() - b.getXValue()) * (point.getYValue() - b.getYValue())) -
       ((c.getYValue() - b.getYValue()) * (point.getXValue() - b.getXValue()));
  std::cout << "d2 : [" << d2 << "]" << std::endl;

  std::cout << "d3 : (aX - cX) * (pointY - cY) = "
            << (a.getXValue() - c.getXValue()) *
                   (point.getYValue() - c.getYValue())
            << std::endl;
  std::cout << "d2 : (aY - cY) * (pointX - cX) = "
            << (a.getYValue() - c.getYValue()) *
                   (point.getXValue() - c.getXValue())
            << std::endl;
  d3 = ((a.getXValue() - c.getXValue()) * (point.getYValue() - c.getYValue())) -
       ((a.getYValue() - c.getYValue()) * (point.getXValue() - c.getXValue()));
  std::cout << "d3 : [" << d3 << "]" << std::endl;
  if (d3 >= 0 && d2 >= 0 && d1 >= 0)
    return (true);
  else if (d3 <= 0 && d2 <= 0 && d1 <= 0)
    return (true);
  else
    return (false);
}

// Cross(P_1, P_2, P) = (x_2 - x_1)(y_P - y_1) - (y_2 - y_1)(x_P - x_1)
