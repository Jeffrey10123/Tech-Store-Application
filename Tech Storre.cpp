#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string firstName, lastName;
    const int MAX_ITEMS = 8;
    string gadgets[MAX_ITEMS] = {
        "Wireless Mouse", "Bluetooth Speaker", "USB Flash Drive",
        "Gaming Keyboard", "Noise-Cancelling Headphones", "Smartwatch",
        "External Hard Drive", "Portable Charger"
    };
    double prices[MAX_ITEMS] = { 150, 250, 100, 500, 750, 1200, 1000, 300 };

    cout << "=== Tech Store Purchase System ===\n\n";
    cout << "Enter your first name: ";
    cin >> firstName;
    cout << "Enter your last name: ";
    cin >> lastName;
    cout << "\nWelcome, " << firstName << " " << lastName << "!\n";

    cout << "\n--- Gadget Catalogue ---\n";
    for (int i = 0; i < MAX_ITEMS; i++) {
        cout << i + 1 << ". " << setw(25) << left << gadgets[i]
            << " - R" << fixed << setprecision(2) << prices[i] << endl;
    }

    int numSelections;
    cout << "\nHow many different items do you want to buy? (1-10): ";
    cin >> numSelections;
    if (numSelections < 1 || numSelections > 10) {
        cout << "Invalid number of items.\n";
        return 0;
    }

    double total = 0;
    for (int i = 0; i < numSelections; i++) {
        int itemNo, qty;
        cout << "\nEnter item number (1-8): ";
        cin >> itemNo;
        while (itemNo < 1 || itemNo > 8) {
            cout << "Invalid item number. Try again: ";
            cin >> itemNo;
        }
        cout << "Enter quantity: ";
        cin >> qty;
        while (qty < 1) {
            cout << "Quantity must be positive: ";
            cin >> qty;
        }
        total += prices[itemNo - 1] * qty;
    }

    double discount = 0;
    if (total > 2000)
        discount = total * 0.15;

    double finalTotal = total - discount;

    cout << "\n--- Purchase Summary ---\n";
    cout << "Subtotal: R" << total << endl;
    cout << "Discount: R" << discount << endl;
    cout << "Final Total: R" << finalTotal << endl;

    cout << "\nThank you for shopping with us!\n";
    return 0;
}



