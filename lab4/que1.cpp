#include <bits/stdc++.h>
using namespace std;

class Item {
public:
    string name;
    int quantity;
    double price;

    Item(string itemName, int itemQuantity, double itemPrice)
        : name(move(itemName)), quantity(itemQuantity), price(itemPrice) {}
};