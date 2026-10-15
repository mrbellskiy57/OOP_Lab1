#include "Parallelogram.h"
#include <cmath>
#include <iostream>

using namespace std;

Parallelogram::Parallelogram()
{
    x1 = 0;
    y1 = 0;

    x2 = 1;
    y2 = 0;

    x3 = 1;
    y3 = 1;
}

Parallelogram::Parallelogram(double ax, double ay,
    double bx, double by,
    double cx, double cy)
{
    x1 = ax;
    y1 = ay;

    x2 = bx;
    y2 = by;

    x3 = cx;
    y3 = cy;
}

Parallelogram::~Parallelogram() 

{
}

double Parallelogram::area() const
{
    double abX = x2 - x1;
    double abY = y2 - y1;

    double bcX = x3 - x2;
    double bcY = y3 - y2;

    return abs(abX * bcY - abY * bcX);
}

double Parallelogram::perimeter() const
{
    double abX = x2 - x1;
    double abY = y2 - y1;

    double bcX = x3 - x2;
    double bcY = y3 - y2;

    double ab = sqrt(abX * abX + abY * abY);
    double bc = sqrt(bcX * bcX + bcY * bcY);

    return 2 * (ab + bc);
}

void Parallelogram::print() const
{
    double x4 = x1 + x3 - x2;
    double y4 = y1 + y3 - y2;

    cout << "A(" << x1 << ", " << y1 << ")\n";
    cout << "B(" << x2 << ", " << y2 << ")\n";
    cout << "C(" << x3 << ", " << y3 << ")\n";
    cout << "D(" << x4 << ", " << y4 << ")\n";
}

Parallelogram Parallelogram::operator-() const
{
    return Parallelogram(-x1, -y1,
        -x2, -y2,
        -x3, -y3);
}

bool Parallelogram::operator>(const Parallelogram& other) const
{
    return area() > other.area();
}
