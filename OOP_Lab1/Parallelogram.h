#pragma once

class Parallelogram
{
private:
    double x1, y1;
    double x2, y2;
    double x3, y3;

public:
    Parallelogram();

    Parallelogram(double ax, double ay,
        double bx, double by,
        double cx, double cy);

    void print() const;

    Parallelogram operator-() const;
    bool operator>(const Parallelogram& other) const;

    ~Parallelogram();

    double area() const;
    double perimeter() const;
};