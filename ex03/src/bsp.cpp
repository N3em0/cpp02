#include "Fixed.hpp"
#include "Point.hpp"

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
  Fixed d1;
  Fixed d2;
  Fixed d3;

  d1 = ((b.getXValue() - a.getXValue()) * (point.getYValue() - a.getYValue())) -
       ((b.getYValue() - a.getYValue()) * (point.getXValue() - a.getXValue()));

  d2 = ((c.getXValue() - b.getXValue()) * (point.getYValue() - b.getYValue())) -
       ((c.getYValue() - b.getYValue()) * (point.getXValue() - b.getXValue()));

  d3 = ((c.getXValue() - a.getXValue()) * (point.getYValue() - c.getYValue())) -
       ((c.getYValue() - a.getYValue()) * (point.getXValue() - c.getXValue()));

  if (d3.toFloat() > 0 && d2.toFloat() > 0 && d1.toFloat() > 0)
    return (true);
  else if (d3.toFloat() < 0 && d2.toFloat() < 0 && d1.toFloat() < 0)
    return (true);
  else
    return (false);
}
