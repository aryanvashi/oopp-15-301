#include <iostream>
using namespace std;

const double PI = 3.14159265358979323846;

// 1. Circle
double area(double radius) {
    return PI * radius * radius;
}

// 2. Rectangle
double area(double length, double width) {
    return length * width;
}

// 3. Square
int area(int side) {
    return side * side;
}

// 4. Triangle (when triangle == true; otherwise parallelogram/rectangle fallback)
double area(double base, double height, bool triangle) {
    if (triangle) {
        return 0.5 * base * height;
    }
    return base * height;
}

int main() {
    double radius = 5.0;
    double length = 8.0, width = 4.0;
    int side = 6;
    double base = 10.0, height = 5.0;

    cout << "Area of Circle (r = " << radius << "): " << area(radius) << "\n";
    cout << "Area of Rectangle (" << length << " x " << width << "): " << area(length, width) << "\n";
    cout << "Area of Square (side = " << side << "): " << area(side) << "\n";
    cout << "Area of Triangle (base = " << base << ", height = " << height << "): "
         << area(base, height, true) << "\n";

    return 0;
}