#include <iostream>
using namespace std;
int main()
{
    int num, sum = 0, reverse = 0, temp;
    cout << "Enter a number: ";
    cin >> num;

    temp = num;

    while (temp != 0)
    {
        int digit = temp % 10;
        sum += digit;
        reverse = reverse * 10 + digit;
        temp /= 10;
    }
    cout << "Sum of digits = " << sum << endl;
    cout << "Reverse number = " << reverse << endl;
}
