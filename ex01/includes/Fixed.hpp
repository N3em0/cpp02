#include <cmath>
#include <iostream>

#ifndef FIXED_HPP
#define FIXED_HPP

class Fixed
{
public:
  Fixed();
  Fixed(Fixed const &src);
  Fixed(const int iValue);
  Fixed(const float fValue);
  ~Fixed();

  Fixed &operator=(Fixed const &rhs);

  float toFloat(void) const;
  int toInt(void) const;
  int getRawBits(void) const;
  void setRawBits(int const raw);

private:
  int _fixedValue;
  static const int _fractBits = 8;
};

std::ostream &operator<<(std::ostream &o, Fixed const &rhs);

#endif
