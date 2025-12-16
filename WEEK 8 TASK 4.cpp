#include <iostream>
using namespace std;

int main()
 {
    int choice;
    double usd, converted;

    cout << "Currency Converter (USD):\n";
    cout << "1. USD to PKR\n";
    cout << "2. USD to INR\n";
    cout << "3. USD to Euro\n";
    cout << "Enter your choice (1-3): ";
    cin >> choice;

    cout << "Enter amount in USD: ";
    cin >> usd;

    switch (choice) 
	{
        case 1:
            converted = usd * 280.0;
            cout << "Amount in PKR = " <<converted<<endl;
            break;

        case 2:
            converted = usd * 83.0;
            cout << "Amount in INR = " <<converted<<endl;
            break;

        case 3:
            converted = usd * 0.92;
            cout << "Amount in Euro = " <<converted<<endl;
            break;

        default:
            cout << "Error: Invalid choice!";
    }

    return 0;
}
