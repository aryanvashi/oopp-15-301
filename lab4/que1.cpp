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
void displayCart(const vector<Item>& cart) {
    if (cart.empty()) {
        cout << "\nCart is empty.\n";
        return;
    }

    cout << "\nItem Name | Qty | Unit Price | Subtotal\n";
    for (const auto& item : cart) {
        auto subtotal = item.quantity * item.price;
        cout << item.name << " | " << item.quantity << " | "
             << item.price << " | " << subtotal << "\n";
    }
}
double calculateTotal(const vector<Item>& cart) {
    auto total = 0.0;
    for (const auto& item : cart) {
        total += item.quantity * item.price;
    }
    return total;
}

