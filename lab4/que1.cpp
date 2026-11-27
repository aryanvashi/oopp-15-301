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

    cout << "\n" << string(62, '-') << "\n";
    cout << left << setw(24) << "Item Name"
         << right << setw(10) << "Qty"
         << right << setw(14) << "Unit Price"
         << right << setw(14) << "Subtotal" << "\n";
    cout << string(62, '-') << "\n";

    for (const auto& item : cart) {
        auto subtotal = item.quantity * item.price;
        cout << left << setw(24) << item.name
             << right << setw(10) << item.quantity
             << right << setw(14) << fixed << setprecision(2) << item.price
             << right << setw(14) << fixed << setprecision(2) << subtotal << "\n";
    }
    cout << string(62, '-') << "\n";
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
        {"Wireless Headphones", 1, 2499.0},
        {"Mechanical Keyboard", 1, 1850.0},
        {"USB-C Cable", 2, 399.0},
        {"Mouse Pad", 1, 650.0}
    };

    cout << "Initial Cart:";
    displayCart(cart);

    auto initialTotal = calculateTotal(cart);
    cout << "Total Amount Payable (Before Discount): Rs."
         << fixed << setprecision(2) << initialTotal << "\n";

    auto priciest = findMostExpensiveItem(cart);
    cout << "Highest Unit Price Item: " << priciest.name
         << " (Rs." << fixed << setprecision(2) << priciest.price << ")\n";

    applyDiscount(cart);
    cout << "\nCart After Applying 10% Discount on Items > Rs.1000:";
    displayCart(cart);

    auto updatedTotal = calculateTotal(cart);
    cout << "Updated Cart Total (After Discount): Rs."
         << fixed << setprecision(2) << updatedTotal << "\n";

    return 0;
}