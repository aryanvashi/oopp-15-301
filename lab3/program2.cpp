#include <iostream>
using namespace std;

class PairData {
private:
    int first;
    int second;

public:
    void input(int a, int b);
    void show() const;
};

inline void PairData::input(int a, int b) {
    first = a;
    second = b;
}

inline void PairData::show() const {
    cout << "first = " << first << ", second = " << second << "\n";
}

int main() {
    PairData obj;
    int a, b;

    cout << "Enter two values: ";
    cin >> a >> b;

    obj.input(a, b);
    obj.show();

    return 0;
}