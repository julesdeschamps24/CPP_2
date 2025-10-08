#include "Point.hpp"

bool bsp(Point const a, Point const b, Point const c, Point const point);

static void check(char const* situation,
                  Point const& A, Point const& B, Point const& C,
                  Point const& P)
{
    bool inside = bsp(A, B, C, P);
    std::cout << situation << ": " << (inside ? "true" : "false") << std::endl;
}

int main() {

    Point A(0, 0), B(5, 0), C(0, 5);

    check("inside", A, B, C, Point(2, 2));

    check("outside", A, B, C, Point(6, 1));

    check("on edge", A, B, C, Point(3, 2));

    check("on vertex", A, B, C, Point(0, 0));

    return 0;
}
