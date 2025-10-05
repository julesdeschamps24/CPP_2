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

		int getRawBits( void ) const;
		int toInt( void ) const;
		float toFloat( void ) const;

	 private:
		int _nb;
		static const int _fractional_bits = 8;
};

std::ostream& operator<<(std::ostream& stream, const Fixed& fixed);

#endif
