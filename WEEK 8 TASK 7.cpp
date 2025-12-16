#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char op;

    // Input two numbers
    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    // Input operator
    cout << "Enter an operator (+, -, *, /): ";
    cin >> op;

    // Perform operation using switch
    switch (op) {
        case '+':
            cout << "Result = " << num1 + num2;
            break;

        case '-':
            cout << "Result = " << num1 - num2;
            break;

        case '*':
            cout << "Result = " << num1 * num2;
            break;

        case '/':
            if (num2 != 0)
                cout << "Result = " << num1 / num2;
            else
                cout << "Error: Division by zero is not allowed!";
            break;

        default:
            cout << "Error: Invalid operator entered!";
    }

    return 0;
}
