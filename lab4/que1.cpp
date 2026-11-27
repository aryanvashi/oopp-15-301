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
void applyDiscount(vector<Item>& cart) {
    for (auto& item : cart) {
        if (item.price > 1000.0) {
            item.price *= 0.90;
        }
    }
}
Item findMostExpensiveItem(const vector<Item>& cart) {
    if (cart.empty()) {
        throw runtime_error("Cannot find most expensive item in an empty cart.");
    }

    auto mostExpensive = cart.front();
    for (const auto& item : cart) {
        if (item.price > mostExpensive.price) {
            mostExpensive = item;
        }
    }
    return mostExpensive;
}
int main() {
    vector<Item> cart = {
        {"Headphones", 1, 2499.0},
        {"Keyboard", 1, 1850.0},
        {"USB Cable", 2, 399.0},
        {"Mouse Pad", 1, 650.0}
    };

    displayCart(cart);
    cout << "Initial Total: " << calculateTotal(cart) << "\n";

    auto priciest = findMostExpensiveItem(cart);
    cout << "Most Expensive Item: " << priciest.name << " (" << priciest.price << ")\n";

    applyDiscount(cart);
    displayCart(cart);
    cout << "Updated Total: " << calculateTotal(cart) << "\n";

    return 0;
}


