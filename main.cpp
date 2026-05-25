#include <iostream>
#include <vector>
#include <fstream>
#include <iomanip>
using namespace std;

struct Item {
    string name;
    float price;
    int qty;
    float total;
};

int main() {
    vector<Item> bill;
    int choice;
    float grandTotal = 0;

    do {
        cout << "\n===== SUPERMARKET BILLING SYSTEM =====\n";
        cout << "1. Add Item\n";
        cout << "2. Show Bill\n";
        cout << "3. Save Receipt\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            Item item;

            cout << "Enter Product Name: ";
            cin >> item.name;

            cout << "Enter Price: ";
            cin >> item.price;

            cout << "Enter Quantity: ";
            cin >> item.qty;

            item.total = item.price * item.qty;
            grandTotal += item.total;

            bill.push_back(item);

            cout << "Item Added Successfully.\n";
        }

        else if (choice == 2) {
            cout << "\n========== BILL ==========\n";
            cout << left << setw(15) << "Product"
                 << setw(10) << "Price"
                 << setw(10) << "Qty"
                 << setw(10) << "Total" << endl;

            for (auto item : bill) {
                cout << left << setw(15) << item.name
                     << setw(10) << item.price
                     << setw(10) << item.qty
                     << setw(10) << item.total << endl;
            }

            cout << "-----------------------------\n";
            cout << "Grand Total: " << grandTotal << endl;
        }

        else if (choice == 3) {
            ofstream file("receipt.txt");

            file << "===== SUPERMARKET RECEIPT =====\n\n";

            for (auto item : bill) {
                file << item.name << " x "
                     << item.qty << " = "
                     << item.total << endl;
            }

            file << "\nGrand Total: " << grandTotal << endl;
            file.close();

            cout << "Receipt saved as receipt.txt\n";
        }

    } while (choice != 4);

    cout << "Thank you for using Billing System.\n";

    return 0;
}
