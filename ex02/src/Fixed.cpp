#include "Fixed.hpp"

Fixed::Fixed(void) { std::cout << "Default constructor called" << std::endl; }

Fixed::Fixed(Fixed const &src) { *this = src; }

Fixed::Fixed(const int iValue)
{
  this->_fixedValue = roundf(iValue * (1 << Fixed::_fractBits));
}

Fixed::Fixed(const float fValue)
{
  this->_fixedValue = roundf(fValue * (1 << Fixed::_fractBits));
}

Fixed::~Fixed(void) { std::cout << "Destructor called" << std::endl; }

Fixed &Fixed::operator=(Fixed const &rhs)
{
  if (this != &rhs)
    this->_fixedValue = rhs.getRawBits();
  return *this;
}

Fixed Fixed::operator+(Fixed const &f)
{
  return (this->_fixedValue + f.getRawBits());
}

Fixed Fixed::operator-(Fixed const &f)
{
  return (this->_fixedValue - f.getRawBits());
}

Fixed Fixed::operator*(Fixed const &f)
{
  return (this->_fixedValue * f.getRawBits());
}

Fixed Fixed::operator/(Fixed const &f)
{
  return (this->_fixedValue / f.getRawBits());
}

int Fixed::toInt(void) const
{
  return (this->_fixedValue / (1 << Fixed::_fractBits));
}

float Fixed::toFloat(void) const
{
  return ((float)this->_fixedValue / (1 << Fixed::_fractBits));
}

int Fixed::getRawBits(void) const { return this->_fixedValue; }

void Fixed::setRawBits(int const raw)
{
  this->_fixedValue = roundf(raw * (1 << Fixed::_fractBits));
}

std::ostream &operator<<(std::ostream &o, Fixed const &f)
{
  o << f.toFloat();
  return o;
}
