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
  bool operator>(Fixed const &rhs);
  bool operator<(Fixed const &rhs);
  bool operator>=(Fixed const &rhs);
  bool operator<=(Fixed const &rhs);
  bool operator==(Fixed const &rhs);
  bool operator!=(Fixed const &rhs);
  Fixed operator*(Fixed const &rhs);
  Fixed operator+(Fixed const &rhs);
  Fixed operator-(Fixed const &rhs);
  Fixed operator/(Fixed const &rhs);
  Fixed &operator++(void);
  Fixed operator++(int);
  Fixed &operator--(void);
  Fixed operator--(int);

  static Fixed &min(Fixed &lhs, Fixed &rhs);
  static Fixed const &min(Fixed const &lhs, Fixed const &rhs);
  static Fixed &max(Fixed &lhs, Fixed &rhs);
  static Fixed const &max(Fixed const &lhs, Fixed const &rhs);

  float toFloat(void) const;
  int toInt(void) const;
  int getRawBits(void) const;
  void setRawBits(int const raw);

private:
  int _fixedValue;
  static const int _fractBits = 8;
  static const float _epsilon;
};

std::ostream &operator<<(std::ostream &o, Fixed const &rhs);

#endif

// EPSILON = 2^-(_fractBits)
