
#include "Fixed.hpp"
#include <cmath>

const float Fixed::_epsilon = 1.0f / (1 << Fixed::_fractBits);

Fixed::Fixed(void) : _fixedValue(0) {}

Fixed::Fixed(Fixed const &src) : _fixedValue(src.getRawBits()) {}

Fixed::Fixed(const int iValue)
    : _fixedValue(roundf(iValue * (1 << Fixed::_fractBits)))
{
}

Fixed::Fixed(const float fValue)
    : _fixedValue(roundf(fValue * (1 << Fixed::_fractBits)))
{
}

Fixed::~Fixed(void) {}

Fixed &Fixed::operator=(Fixed const &rhs)
{
  if (this != &rhs)
    this->_fixedValue = rhs.getRawBits();
  return *this;
}

Fixed &Fixed::operator=(int &rhs)
{
  this->_fixedValue = rhs;
  return *this;
}

bool Fixed::operator>(Fixed const &rhs)
{
  if (this->_fixedValue > rhs.getRawBits())
    return (true);
  return (false);
}

bool Fixed::operator<(Fixed const &rhs)
{
  if (this->_fixedValue < rhs.getRawBits())
    return (true);
  return (false);
}

bool Fixed::operator>=(Fixed const &rhs)
{
  if (this->_fixedValue >= rhs.getRawBits())
    return (true);
  return (false);
}

bool Fixed::operator<=(Fixed const &rhs)
{
  if (this->_fixedValue <= rhs.getRawBits())
    return (true);
  return (false);
}

bool Fixed::operator==(Fixed const &rhs)
{
  if (this->_fixedValue == rhs.getRawBits())
    return (true);
  return (false);
}

bool Fixed::operator!=(Fixed const &rhs)
{
  if (this->_fixedValue != rhs.getRawBits())
    return (true);
  return (false);
}

Fixed Fixed::operator+(Fixed const &rhs)
{
  Fixed result;

  result._fixedValue = this->_fixedValue + rhs.getRawBits();
  return (result);
}

Fixed Fixed::operator-(Fixed const &rhs) const
{
  Fixed result;

  result._fixedValue = this->_fixedValue - rhs.getRawBits();
  return (result);
}

Fixed Fixed::operator*(Fixed const &rhs)
{
  Fixed result;

  long long tmp = static_cast<long long>(this->_fixedValue) *
                  static_cast<long long>(rhs.getRawBits());
  result._fixedValue = (tmp / (1 << Fixed::_fractBits));
  return (result);
}

Fixed Fixed::operator/(Fixed const &rhs)
{
  if (rhs.getRawBits() == 0)
    return (0);

  Fixed result;

  result._fixedValue =
      ((this->_fixedValue * (1 << Fixed::_fractBits)) / rhs._fixedValue);
  return (result);
}

// Fixed Fixed::operator+(Fixed const &rhs)
// {
//   return (this->_fixedValue + rhs.getRawBits());
// }
//
// Fixed Fixed::operator-(Fixed const &rhs) const
// {
//   // Fixed tmp;
//   // tmp = _fixedValue = this->_fixedValue - rhs.getRawBits();
//   // return tmp;
//   return (this->_fixedValue - rhs.getRawBits());
// }
//
// Fixed Fixed::operator-(Fixed const &rhs)
// {
//   return Fixed(this->_fixedValue - rhs.getRawBits());
// }
//
// Fixed Fixed::operator*(Fixed const &rhs)
// {
//   return Fixed(this->toFloat() * rhs.toFloat());
// }
//
// Fixed Fixed::operator/(Fixed const &rhs)
// {
//   return (this->_fixedValue / rhs.getRawBits());
// }

int Fixed::toInt(void) const
{
  return (this->_fixedValue / (1 << Fixed::_fractBits));
}

float Fixed::toFloat(void) const
{
  return ((float)this->_fixedValue / (1 << Fixed::_fractBits));
}

Fixed Fixed::operator++(int)
{
  Fixed tmp(*this);
  this->_fixedValue =
      (this->toFloat() + Fixed::_epsilon) * (1 << Fixed::_fractBits);
  return tmp;
}

Fixed &Fixed::operator++()
{
  this->_fixedValue =
      (this->toFloat() + Fixed::_epsilon) * (1 << Fixed::_fractBits);
  return *this;
}

Fixed Fixed::operator--(int)
{
  Fixed tmp(*this);
  this->_fixedValue =
      (this->toFloat() - Fixed::_epsilon) * (1 << Fixed::_fractBits);
  return tmp;
}

Fixed &Fixed::operator--()
{
  this->_fixedValue =
      (this->toFloat() - Fixed::_epsilon) * (1 << Fixed::_fractBits);
  return *this;
}
int Fixed::getRawBits(void) const { return this->_fixedValue; }

void Fixed::setRawBits(float raw)
{
  this->_fixedValue = roundf(raw * (1 << Fixed::_fractBits));
}

int Fixed::getFractBits(void) { return _fractBits; }

Fixed &Fixed::min(Fixed &lhs, Fixed &rhs)
{
  return (lhs.getRawBits() < rhs.getRawBits() ? lhs : rhs);
}

Fixed &Fixed::max(Fixed &lhs, Fixed &rhs)
{
  return (lhs.getRawBits() > rhs.getRawBits() ? lhs : rhs);
}

const Fixed &Fixed::min(Fixed const &lhs, Fixed const &rhs)
{
  return (lhs.getRawBits() < rhs.getRawBits() ? lhs : rhs);
}

const Fixed &Fixed::max(Fixed const &lhs, Fixed const &rhs)
{
  return (lhs.getRawBits() > rhs.getRawBits() ? lhs : rhs);
}

std::ostream &operator<<(std::ostream &o, Fixed const &rhs)
{
  o << rhs.toFloat();
  return o;
}
