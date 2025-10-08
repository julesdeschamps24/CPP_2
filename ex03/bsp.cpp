#include "Point.hpp"

static Fixed cross_product(Point const &A, Point const &B, Point const &P) {
	Fixed ABx = B.getX() - A.getX();
	Fixed ABy = B.getY() - A.getY();
	Fixed APx = P.getX() - A.getX();
	Fixed APy = P.getY() - A.getY();
	return ((ABx * APy) - (ABy * APx));
}

bool bsp(Point const a, Point const b, Point const c, Point const point) {
	Fixed AB = cross_product(a, b, point);
	Fixed BC = cross_product(b, c, point);
	Fixed CA = cross_product(c, a, point);

	Fixed zero(0);
	if(AB == zero || BC == zero || CA == zero)
		return (false);

	if(AB > zero && BC > zero && CA > zero)
		return (true);
	if(AB < zero && BC < zero && CA < zero)
		return (true);
	return (false);
}
