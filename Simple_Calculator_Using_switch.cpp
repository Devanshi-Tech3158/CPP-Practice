#include <iostream>
using namespace std;

int main() {
    double num1, num2;   // Stores the two numbers (double supports decimals with higher precision)
    char op;             // Stores the arithmetic operator (+, -, *, /)

    // Read the first number and validate input
    cout << "Enter first number: ";
    if (!(cin >> num1)) {
        cout << "Error: Invalid input. Please enter a valid number." << endl;
        return 1;
    }

    // Read the operator and validate input
    cout << "Enter operator (+, -, *, /): ";
    if (!(cin >> op)) {
        cout << "Error: Invalid input. Please enter a valid operator." << endl;
        return 1;
    }

    // Read the second number and validate input
    cout << "Enter second number: ";
    if (!(cin >> num2)) {
        cout << "Error: Invalid input. Please enter a valid number." << endl;
        return 1;
    }

    // Perform the selected arithmetic operation using switch-case
    switch (op) {
        case '+':
            cout << "Result = " << num1 + num2 << endl;
            break;

        case '-':
            cout << "Result = " << num1 - num2 << endl;
            break;

        case '*':
            cout << "Result = " << num1 * num2 << endl;
            break;

        case '/':
            // Prevent division by zero
            if (num2 == 0) {
                cout << "Error: Division by zero is not allowed." << endl;
                return 1;
            }
            cout << "Result = " << num1 / num2 << endl;
            break;

        default:
            // Handle any operator other than +, -, *, /
            cout << "Error: Invalid operator '" << op << "'. Please use +, -, *, or /." << endl;
            return 1;
    }

    return 0;  // Indicate successful execution
}
