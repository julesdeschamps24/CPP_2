#include "Fixed.hpp"
#include <ostream>

Fixed::Fixed() 
:_fixed_point_value(0) {
	std::cout << "Default constructor called" << std::endl;
};

Fixed::Fixed(const Fixed& copy) {
	*this = copy;
	//=  this->operator=(copy);
	std::cout << "Copy constructor called" << std::endl;
};

Fixed& Fixed::operator=(const Fixed& copy) {
	std::cout << "Copy assignment operator called" << std::endl;
	if(this != &copy)
		_fixed_point_value = copy.getRawBits();
	return *this;
}

Fixed::~Fixed(){
	std::cout << "Destructor called" << std::endl;
};

int Fixed::getRawBits( void ) const {
	std::cout << "getRawBits member function called" << std::endl;
	return (_fixed_point_value);
};

void Fixed::setRawsBits( int const raw ){
	_fixed_point_value = raw;
};

