#include "User.h"
#include <iostream>

using namespace std;

void User::showInfo(const Parallelogram& figure) const
{
    figure.print();

    cout << "S = " << figure.area()
        << ", P = " << figure.perimeter() << '\n';
}