#include "Fixed.hpp"

Fixed::Fixed() 
:_nb(0) {
};

Fixed::Fixed(const Fixed& copy) {
	*this = copy;
};

Fixed::Fixed(const int integer){
	_nb = integer << _fractional_bits;
};

Fixed::Fixed(const float floating_num) {
	_nb = roundf((floating_num * (1 << _fractional_bits)));
}

Fixed& Fixed::operator=(const Fixed& copy) {
	if(this != &copy)
		_nb = copy.getRawBits();
	return (*this);
}

Fixed::~Fixed() {};


bool Fixed::operator>(const Fixed& other) const {
	return(getRawBits() > other.getRawBits());
};

bool Fixed::operator<(const Fixed& other) const {;
	return (getRawBits() < other.getRawBits());
};

bool Fixed::operator>=(const Fixed& other) const {;
	return (getRawBits() >= other.getRawBits());
};

bool Fixed::operator<=(const Fixed& other) const {;
	return (getRawBits() <= other.getRawBits());
};

bool Fixed::operator==(const Fixed& other) const {;
	return (getRawBits() == other.getRawBits());
};

bool Fixed::operator!=(const Fixed& other) const {;
	return (getRawBits() != other.getRawBits());
};

Fixed Fixed::operator+(const Fixed& other) const {
	return (Fixed(toFloat() + other.toFloat()));
};

Fixed Fixed::operator-(const Fixed& other) const {
	return (Fixed(toFloat() - other.toFloat()));
};

Fixed Fixed::operator*(const Fixed& other) const {
	return (Fixed(toFloat() * other.toFloat()));
};

Fixed Fixed::operator/(const Fixed& other) const {
	return (Fixed(toFloat() / other.toFloat()));
};


Fixed& Fixed::operator++() {
	_nb++;
	return (*this);
};

Fixed& Fixed::operator--() {
	_nb--;
	return (*this);
};


Fixed Fixed::operator++(int) {
	Fixed tmp(*this);
	_nb++;
	return (tmp);
};

Fixed Fixed::operator--(int) {
	Fixed tmp(*this);
	_nb--;
	return (tmp);
};


Fixed& Fixed::max(Fixed& a, Fixed& b) {
	return((a > b) ? a : b);
};

Fixed& Fixed::min(Fixed& a, Fixed& b) {
	return((a < b) ? a : b);
};

const Fixed& Fixed::max(const Fixed& a, const Fixed& b) {
	return((a > b) ? a : b);
};

const Fixed& Fixed::min(const Fixed& a, const Fixed& b) {
	return((a < b) ? a : b);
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
