#include <iostream>
using namespace std;

int main() {
    int a, b;
    char op;
    char choice;

    do {
        cout << "\nEnter first number: ";
        cin >> a;

        cout << "Enter second number: ";
        cin >> b;

        cout << "Enter an operator (+, -, *, /): ";
        cin >> op;

        switch(op) {
            case '+':
                cout << "Result is: " << a + b << endl;
                break;
            case '-':
                cout << "Result is: " << a - b << endl;
                break;
            case '*':
                cout << "Result is: " << a * b << endl;
                break;
            case '/':
                if (b != 0)
                    cout << "Result is: " << a / b << endl;
                else
                    cout << "Error: Division by zero!" << endl;
                break;
            default:
                cout << "Invalid operator!" << endl;
        }

        cout << "\nDo you want to perform another calculation? (y/n): ";
        cin >> choice;

    } while(choice == 'y' || choice == 'Y');

    cout << "Thanks for using the calculator. Goodbye!" << endl;

    return 0;
}