#include "Fixed.hpp"

Fixed::Fixed() 
:_nb(0) {
	std::cout << "Default constructor called" << std::endl;
};

Fixed::Fixed(const Fixed& copy) {
	*this = copy;
	std::cout << "Copy constructor called" << std::endl;
};

Fixed::Fixed(const int integer){
	std::cout << "Int constructor called" << std::endl;
	_nb = integer << _fractional_bits;
};

Fixed::Fixed(const float floating_num) {
	std::cout << "Float constructor called" << std::endl;
	_nb = (floating_num * (1 << _fractional_bits));
}

Fixed& Fixed::operator=(const Fixed& copy) {
	std::cout << "Copy assignment operator called" << std::endl;
	if(this != &copy)
		_nb = copy.getRawBits();
	return (*this);
}

Fixed::~Fixed(){
	std::cout << "Destructor called" << std::endl;
};



int Fixed::toInt( void ) const {
	return  (_nb >> _fractional_bits);
};

float Fixed::toFloat( void ) const {
	return (float)_nb / (1 << _fractional_bits);
}

int Fixed::getRawBits( void ) const {
	return (_nb);
};



std::ostream& operator<<(std::ostream& stream, const Fixed& fixed) {
	stream << fixed.toFloat();
	return stream;
}
