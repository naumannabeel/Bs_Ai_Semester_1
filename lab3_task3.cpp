// Square of first number
#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cout << "Enter first number:";
    cin >> a;

    cout << "Enter second number:";
    cin >> b;

    if (b == a * a)
        cout << "Second number is the square of first number";
    else
        cout << "Second number is not the square of first number";
}
