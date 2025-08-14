#include <iostream>
using namespace std;

int main() {

    float num1, num2, res;
    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    // +, -, *, /, %
    char math;
    cout << "Enter math symbol: ";
    cin >> math;

    if(math == '+') {
        res = num1 + num2;
        cout << "Result: " << res << endl;
    } else if(math == '-') {
        res = num1 - num2;
        cout << "Result: " << res << endl;
    } else if(math == '*') {
        res = num1 * num2;
        cout << "Result: " << res << endl;
    } else if(math == '/') {
        if(num2 != 0) {
            res = num1 / num2;
            cout << "Result: " << res << endl;
        } else {
            cout << "Error: Division by zero!" << endl;
        }
    } else if(math == '%') {
        if(static_cast<int>(num2) != 0) {
            res = static_cast<int>(num1) % static_cast<int>(num2);
            cout << "Result: " << res << endl;
        } else {
            cout << "Error: Division by zero!" << endl;
        }
    } else {
        cout << "Invalid operation!" << endl;
    }


    return 0;
}