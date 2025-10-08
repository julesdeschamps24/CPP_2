#include "Point.hpp"

static Fixed cross_product(Point const &A, Point const &B, Point const &P) {
	Fixed ABx = B.getX() - A.getX();
	Fixed ABy = B.getY() - A.getY();
	Fixed APx = P.getX() - A.getX();
	Fixed APy = P.getY() - A.getY();
	return ((ABx * APy) - (ABy * APx));
}

bool bsp(Point const a, Point const b, Point const c, Point const p) {
	Fixed AB = cross_product(a, b, p);
	Fixed BC = cross_product(b, c, p);
	Fixed CA = cross_product(c, a, p);

	Fixed zero(0);
	if(AB == zero || BC == zero || CA == zero)
		return (false);

	if(AB > zero && BC > zero && CA > zero)
		return (true);
	if(AB < zero && BC < zero && CA < zero)
		return (true);
	return (false);
}
