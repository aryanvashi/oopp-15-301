#include <iostream>
using namespace std;

class NumberPair {
private:
    int x;
    int y;

public:
    void input(int a = 0, int b = 0);
    void show() const;
};

void NumberPair::input(int a, int b) {
    x = a;
    y = b;
}

void NumberPair::show() const {
    cout << "x = " << x << ", y = " << y << "\n";
}

int main() {
    NumberPair p1, p2;

    // No arguments provided -> defaults both to 0
    p1.input();
    cout << "Default object: ";
    p1.show();

    // User-provided values
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;
    p2.input(a, b);
    cout << "Updated object: ";
    p2.show();

    return 0;
}