#include <iostream>
#include <cmath>
using namespace std;

class Earth {
public:
    static constexpr double G = 9.8;
    static constexpr double RADIUS = 6.3781E6;
    static constexpr double MASS = 5.97E24;
};

class Circle {
private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    double getRadius() { return radius; }
    void setRadius(double r) { radius = r; }

    double area() {
        return M_PI * radius * radius;
    }

    void printInfo() {
        cout << "Circle area = " << area() << endl;
    }
};

class Rectangle {
private:
    double width, height;

public:
    Rectangle(double w, double h) : width(w), height(h) {}

    double area() {
        return width * height;
    }

    void printInfo() {
        cout << "Rectangle area = " << area() << endl;
    }
};

class Cylinder {
private:
    double radius, length;

public:
    Cylinder(double r, double l) : radius(r), length(l) {}

    double volume() {
        return M_PI * radius * radius * length;
    }

    void printInfo() {
        cout << "Cylinder volume = " << volume() << endl;
    }
};

int main() {
    Circle c(5);
    Rectangle r(4, 6);
    Cylinder cy(3, 10);

    c.printInfo();
    r.printInfo();
    cy.printInfo();

    return 0;
}
