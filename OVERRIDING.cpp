// Write a C++ program to demonstrate class hierarchy with overriding show() function.
#include <iostream>
using namespace std;

class Shape {
public: void show() { cout << "This is a Shape\n"; }
};

class Polygon : public Shape {
public: void show() { cout << "Polygon is a Shape\n"; }
};

class Rectangle : public Polygon {
public: void show() { cout << "Rectangle is a Polygon\n"; }
};

class Triangle : public Polygon {
public: void show() { cout << "Triangle is a Polygon\n"; }
};

class Square : public Rectangle {
public: void show() { cout << "Square is a Rectangle\n"; }
};

int main() {
    Shape s; Polygon p; Rectangle r; Triangle t; Square sq;
    s.show(); p.show(); r.show(); t.show(); sq.show();
    return 0;
}