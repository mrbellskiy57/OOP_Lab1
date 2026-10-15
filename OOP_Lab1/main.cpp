#include <iostream>
#include "Parallelogram.h"
#include "User.h"

using namespace std;


int main()
{
    Parallelogram p1;
    Parallelogram p2(0, 0, 4, 0, 6, 2);

    cout << "Vercites of p1:" << endl;
    p1.print();

    cout << endl << "Vercites of p2:" << endl;
    p2.print();

    cout << endl << "Area of p1: " << p1.area() << endl;
    cout << "Area of p2: " << p2.area() << endl;

	cout << endl << "Perimeter of p1: " << p1.perimeter() << endl;
	cout << "Perimeter of p2: " << p2.perimeter() << endl;

    Parallelogram p3 = -p2;
    cout << endl << "Vercites of p3 = -p2: ";
    p3.print();

    cout << endl << "Area of p2 > p1: " << (p2 > p1) << endl;
    cout << endl << "Area of p1 > p2: " << (p1 > p2) << endl;

    /*Parallelogram p2(0, 0, 4, 0, 5, 2);

    cout << "p1: S = " << p1.area()
        << ", P = " << p1.perimeter() << '\n';

    cout << "p2: S = " << p2.area()
        << ", P = " << p2.perimeter() << '\n';

    cout << "\np1 vertices:\n";
    p1.print();

    cout << "\np2 vertices:\n";
    p2.print();

    Parallelogram p3(1, 1, 5, 1, 6, 3);
    Parallelogram p4 = -p3;

    cout << "\np3 vertices:\n";
    p3.print();

    cout << "\np4 = -p3:\n";
    p4.print();

    cout << "\np2 > p1: " << (p2 > p1) << '\n';
    cout << "p1 > p2: " << (p1 > p2) << '\n';

    User user;

    cout << "\nUser info:\n";
    user.showInfo(p2);

    Parallelogram* ptr = new Parallelogram(0, 0, 4, 0, 5, 2);

    cout << "\nDynamic object area: " << (*ptr).area() << '\n';

    user.showInfo(*ptr);

    delete ptr;*/

    return 0;
}