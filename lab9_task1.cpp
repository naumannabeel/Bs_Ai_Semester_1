#include <iostream>
using namespace std;

void add(double a, double b);
void subtract(double a, double b);
void multiply(double a, double b);
void divide(double a, double b);
void power(double a);

int main()
{
    double num1, num2;
    char choice;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    cout <<  " \n---------MENU---------" << endl;
    cout << " + :  Addition" << endl;
    cout << " - :  Subtraction" << endl;
    cout << " * :  Multiplication" << endl;
    cout << " / :  Division" << endl;
    cout << " p :  Power" << endl;

    cout << "\nEnter your choice: ";
    cin >> choice;

    switch (choice)
    {
        case '+':
            add(num1, num2);
            break;

        case '-':
            subtract(num1, num2);
            break;

        case '*':
            multiply(num1, num2);
            break;

        case '/':
            divide(num1, num2);
            break;

        case 'p':
            power(num1);
            break;

        default:
            cout << "Invalid choice!" << endl;
    }
}

void add(double a, double b)
{
    cout << "Addition =  " << a << " + " << b << " = " << a + b << endl;
}

void subtract(double a, double b)
{
    cout << "Subtraction =  " << a << " - " << b << " = " << a - b << endl;
}

void multiply(double a, double b)
{
    cout << "Multiplication =  " << a << " * " << b << " = " << a * b << endl;
}

void divide(double a, double b)
{
    if (b == 0)
    {
        cout << "Error: Division by zero is not allowed!" << endl;
    }
    else
    {
        cout << "Division =  " << a << " / " << b << " = " << a / b << endl;
    }
}

void power(double a)
{
    cout << "Power =  " << a << " * " << a << " = " << a * a << endl;
}
