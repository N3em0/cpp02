#include <iostream>
#include <string>

#ifndef FIXED_HPP
#define FIXED_HPP

class Fixed
{
public:
  Fixed();
  Fixed(Fixed const &src);
  ~Fixed();

  Fixed &operator=(Fixed const &rhs);

  int getRawBits(void) const;
  void setRawBits(int const raw);

private:
  int _fixedValue;
  static const int _fractBits = 8;
};

// Serialiser sa classe vers une string ?
//  Surchage d'operateur << pour debug ou autre

#endif
