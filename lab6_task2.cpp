#include <iostream>
using namespace std;

void Multiples(int num, int total, char option)
{
    for (int i = 1; i <= total; i++) {
        if (option == 'e' && i%2 == 0 )
        {
            cout << num << " * " << i << " = " << num * i << endl;
        }
        else if (option == 'o' && i%2 != 0 )
        {
            cout << num << " * " << i << " = " << num * i << endl;
        }
    }
}
int main()
{
    int num,total;
    char option;
    cout << "Which Table You Want: " ;
    cin >> num;
    cout << "Total Multiples You Want: " ;
    cin >> total;
    cout << "Enter Your Choice 'e'  For Even, 'o' For Odd: " ;
    cin >> option;
    Multiples(num, total, option);
}
