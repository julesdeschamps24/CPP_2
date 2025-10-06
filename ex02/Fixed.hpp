#ifndef FIXED_HPP
#define FIXED_HPP

#include <string>
#include <iostream>
#include <ostream>
#include <cmath>

class Fixed
{
	 public:
		Fixed();
		Fixed(const int integer);
		Fixed(const float floating_num);
		Fixed(const Fixed& copy);
		Fixed& operator=(const Fixed& copy);
		~Fixed();

		bool operator>(const Fixed& other) const;
		bool operator<(const Fixed& other) const;
		bool operator>=(const Fixed& other) const;
		bool operator<=(const Fixed& other) const;
		bool operator==(const Fixed& other) const;
		bool operator!=(const Fixed& other) const;

		Fixed operator+(const Fixed& other) const;
		Fixed operator-(const Fixed& other) const;
		Fixed operator*(const Fixed& other) const;
		Fixed operator/(const Fixed& other) const;

		Fixed& operator++();
		Fixed& operator--();
		Fixed operator++(int);
		Fixed operator--(int);

		static Fixed& max(Fixed& a, Fixed& b); 
		static Fixed& min(Fixed& a, Fixed& b); 
		static const Fixed& max(const Fixed& a, const Fixed& b); 
		static const Fixed& min(const Fixed& a, const Fixed& b); 

		int getRawBits( void ) const;
		int toInt( void ) const;
		float toFloat( void ) const;

	 private:
		int _nb;
		static const int _fractional_bits = 8;
};

std::ostream& operator<<(std::ostream& stream, const Fixed& fixed);

#endif
