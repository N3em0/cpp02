#include "Fixed.hpp"
#include "Point.hpp"

int main()
{
  // Point a(1.03f, 19.06f);
  // Point b(6.48f, 5.1f);
  // Point c(-8.27f, 2.84f);
  // Point point(1.48f, 6.39f);

  Point a(-16, 0);
  Point b(-12, 0);
  Point c(-14, 0);
  Point point(-14.66, 0);

  if (bsp(a, b, c, point) == true)
    std::cout << "dedans" << std::endl;
  else
    std::cout << "padedans" << std::endl;
}
