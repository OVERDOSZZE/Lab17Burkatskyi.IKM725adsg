
#include <iostream>

using namespace std;

class Point {
protected:
    double x, y;

public:
    Point(double x1 = 0, double y1 = 0) {
        x = x1;
        y = y1;
    }

    void print() {
        cout << "(" << x << "; " << y << ")";
    }
};

class Circle : public Point {
protected:
    double r;

public:
    Circle(double x1, double y1, double r1)
        : Point(x1, y1) {
        r = r1;
    }

    double area() {
        return 3.14 * r * r;
    }

    void print() {
        cout << "Circle area = " << area();
    }
};

class Ring : public Circle {
    double r2;

public:
    Ring(double x1, double y1,
        double r1, double r22)
        : Circle(x1, y1, r1) {
        r2 = r22;
    }

    double area() {
        return 3.14 * (r2 * r2 - r * r);
    }

    void print() {
        cout << "Ring area = " << area();
    }
};

class Ellipse : public Point {
    double a, b;

public:
    Ellipse(double x1, double y1,
        double a1, double b1)
        : Point(x1, y1) {
        a = a1;
        b = b1;
    }

    double area() {
        return 3.14 * a * b;
    }

    void print() {
        cout << "Ellipse area = " << area();
    }
};

int main() {

    Circle c(0, 0, 5);
    Ring r(0, 0, 3, 6);
    Ellipse e(1, 1, 4, 2);

    c.print();
    r.print();
    e.print();

    
}

