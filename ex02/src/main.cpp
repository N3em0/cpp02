#include "Fixed.hpp"
#include <iostream>
int main(void)
{
  Fixed a;
  Fixed h(8);
  Fixed l(2);
  Fixed k(8.2f);
  Fixed m(2.6f);
  Fixed const b(Fixed(5.05f) * Fixed(2));
  std::cout << a << std::endl;
  std::cout << ++a << std::endl;
  std::cout << a << std::endl;
  std::cout << a++ << std::endl;
  std::cout << a << std::endl;
  std::cout << b << std::endl;
  std::cout << Fixed::max(a, b) << std::endl << std::endl << std::endl;

  std::cout << h << std::endl;
  std::cout << l << std::endl;
  std::cout << h * l << std::endl;
  std::cout << h / l << std::endl;
  std::cout << h - l << std::endl;
  std::cout << h + l << std::endl << std::endl;
  std::cout << k / m << std::endl;
  return 0;
}
