// Swap two numbers
#include <iostream>
using namespace std;
int main()
{
    int first, second, temp;
    cout << "Enter your first number :";
    cin >> first;

    cout << "Enter your second number :";
    cin >> second;

    temp = first;
    first = second;
    second = temp;

    cout << "Values after swapping" << endl;
    cout << "Value of first number =" << first << endl;
    cout << "Value of second number =" << second << endl;
}
