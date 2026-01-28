#include "Fixed.hpp"
#include <ostream>

Fixed::Fixed(void) : _fixedValue(0)
{
  std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(Fixed const &src) : _fixedValue(src.getRawBits())
{
  std::cout << "Copy constructor called" << std::endl;
}

Fixed::Fixed(const int iValue)
    : _fixedValue(roundf(iValue * (1 << Fixed::_fractBits)))
{
  std::cout << "Int constructor called" << std::endl;
  // this->_fixedValue = roundf(iValue * (1 << Fixed::_fractBits));
}

Fixed::Fixed(const float fValue)
    : _fixedValue(round(fValue * (1 << Fixed::_fractBits)))
{
  std::cout << "Float constructor called" << std::endl;
  // this->_fixedValue = roundf(fValue * (1 << Fixed::_fractBits));
}

Fixed::~Fixed(void) { std::cout << "Destructor called" << std::endl; }

Fixed &Fixed::operator=(Fixed const &rhs)
{
  std::cout << "Copy assignement operator called" << std::endl;
  if (this != &rhs)
    this->_fixedValue = rhs.getRawBits();
  return *this;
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
