#include "Fixed.hpp"
#include <cmath>

Fixed::Fixed(void)
{
  std::cout << "Default constructor called" << std::endl;
  this->_fixedValue = 0;
}

Fixed::Fixed(Fixed const &src)
{
  std::cout << "Copy constructor called" << std::endl;
  this->_fixedValue = src.getRawBits();
}

Fixed::~Fixed(void) { std::cout << "Destructor called" << std::endl; }

Fixed &Fixed::operator=(Fixed const &rhs)
{
  std::cout << "Copy assignement operator called" << std::endl;
  if (this != &rhs)
    this->_fixedValue = rhs.getRawBits();
  return *this;
}
int Fixed::getRawBits(void) const
{
  std::cout << "getRawBits member function called" << std::endl;
  return this->_fixedValue;
}

void Fixed::setRawBits(int const raw)
{
  this->_fixedValue = roundf(raw * (1 << Fixed::_fixedValue));
}
