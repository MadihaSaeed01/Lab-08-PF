#include <iostream>
using namespace std;

int main() 
{
    int category, item, quantity;
    double price = 0, total, discount = 0, finalAmount;

    cout << "Welcome to Shopping System\n";
    cout << "Select Category:\n";
    cout << "1. Electronics\n";
    cout << "2. Clothing\n";
    cout << "3. Groceries\n";
    cout << "Enter your choice (1-3): ";
    cin >> category;

    switch (category)
	 {

        case 1:
            cout << "\nElectronics Items:\n";
            cout << "1. Laptop ($1000)\n";
            cout << "2. Smartphone ($700)\n";
            cout << "3. Headphones ($150)\n";
            cout << "Select item (1-3): ";
            cin >> item;

            if (item == 1) price = 1000;
            else if (item == 2) price = 700;
            else if (item == 3) price = 150;
            else {
                cout << "Invalid item!";
                return 0;
            }
            break;

        case 2:
            cout << "\nClothing Items:\n";
            cout << "1. Jacket ($120)\n";
            cout << "2. T-shirt ($40)\n";
            cout << "3. Jeans ($60)\n";
            cout << "Select item (1-3): ";
            cin >> item;

            if (item == 1) price = 120;
            else if (item == 2) price = 40;
            else if (item == 3) price = 60;
            else {
                cout << "Invalid item!";
                return 0;
            }
            break;

        case 3:
            cout << "\nGroceries Items:\n";
            cout << "1. Milk (1 Liter - $2)\n";
            cout << "2. Bread (1 Loaf - $3)\n";
            cout << "3. Eggs (1 Dozen - $5)\n";
            cout << "Select item (1-3): ";
            cin >> item;

            if (item == 1) price = 2;
            else if (item == 2) price = 3;
            else if (item == 3) price = 5;
            else {
                cout << "Invalid item!";
                return 0;
            }
            break;

        default:
            cout << "Invalid category!";
            return 0;
    }

    cout << "\nEnter quantity: ";
    cin >> quantity;

    total = price * quantity;

    
    if (total >= 100 && total <= 500)
        discount = total * 0.10;
    else if (total > 500)
        discount = total * 0.20;

    finalAmount = total - discount;

    cout << "\n--------- INVOICE ---------\n";
    cout << "Price per item: $" << price << endl;
    cout << "Quantity: " << quantity << endl;
    cout << "Total Amount: $" << total << endl;
    cout << "Discount: $" << discount << endl;
    cout << "Final Payable Amount: $" << finalAmount << endl;
    cout << "----------------------------\n";

    return 0;
}
