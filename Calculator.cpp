
#include <iostream>
#include <limits>
using namespace std;

// Separate functions for operations
double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}

// Safely read a number
double getNumber() {
    double num;

    while (!(cin >> num)) {
        cout << "Invalid input! Enter a number: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    return num;
}

int main() {
    int choice;
    double num1, num2, result;

    while (true) {
        cout << "\n===== BASIC CALCULATOR =====\n";
        cout << "1. Addition (+)\n";
        cout << "2. Subtraction (-)\n";
        cout << "3. Multiplication (*)\n";
        cout << "4. Division (/)\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input! Enter a number from 1 to 5.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (choice == 5) {
            cout << "Thank you for using the calculator!\n";
            break;
        }

        if (choice < 1 || choice > 5) {
            cout << "Invalid menu choice!\n";
            continue;
        }

        cout << "Enter first number: ";
        num1 = getNumber();

        cout << "Enter second number: ";
        num2 = getNumber();

        switch (choice) {
            case 1:
                result = add(num1, num2);
                cout << "Result = " << result << endl;
                break;

            case 2:
                result = subtract(num1, num2);
                cout << "Result = " << result << endl;
                break;

            case 3:
                result = multiply(num1, num2);
                cout << "Result = " << result << endl;
                break;

            case 4:
                if (num2 == 0) {
                    cout << "Error: Division by zero is not allowed!\n";
                } else {
                    result = divide(num1, num2);
                    cout << "Result = " << result << endl;
                }
                break;
        }
    }

    return 0;
}
