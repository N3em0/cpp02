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
  bool operator>(Fixed const &f);
  bool operator<(Fixed const &f);
  bool operator>=(Fixed const &f);
  bool operator<=(Fixed const &f);
  bool operator==(Fixed const &f);
  bool operator!=(Fixed const &f);
  Fixed operator*(Fixed const &f);
  Fixed operator+(Fixed const &f);
  Fixed operator-(Fixed const &f);
  Fixed operator/(Fixed const &f);

  static int &min(int &fp1, int &fp2);
  static int &min(const int &fp1, const int &fp2);
  static int &max(int &fp1, int &fp2);
  static int &max(const int &fp1, const int &fp2);

  float toFloat(void) const;
  int toInt(void) const;
  int getRawBits(void) const;
  void setRawBits(int const raw);

private:
  int _fixedValue;
  static const int _fractBits = 8;
};

std::ostream &operator<<(std::ostream &o, Fixed const &f);

#endif
