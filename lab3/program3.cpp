#include <iostream>
using namespace std;

// Inline helper functions
inline int add(int a, int b = 10) {
    return a + b;
}

inline double add(double a, double b = 5.5) {
    return a + b;
}

// Overloaded arithmetic functions
int compute(int a, int b) {
    return a - b;
}

int compute(int a, int b, int c) {
    return (a * b) + c;
}

double compute(double a, double b, char op = '+') {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return (b != 0.0) ? (a / b) : 0.0;
        default:  return a + b;
    }
}

int main() {
    cout << "Inline add with default arg add(25): " << add(25) << "\n";
    cout << "Inline add with two ints add(25, 15): " << add(25, 15) << "\n";
    cout << "Inline add with default double add(4.5): " << add(4.5) << "\n";

    cout << "Overloaded compute(20, 8) [sub]: " << compute(20, 8) << "\n";
    cout << "Overloaded compute(4, 5, 10) [mul+add]: " << compute(4, 5, 10) << "\n";
    cout << "Overloaded compute(12.0, 4.0, '/') [div]: " << compute(12.0, 4.0, '/') << "\n";
    cout << "Overloaded compute(12.0, 4.0) [default '+']: " << compute(12.0, 4.0) << "\n";

    return 0;
}