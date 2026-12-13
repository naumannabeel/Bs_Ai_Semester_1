#include <iostream>
using namespace std;
int main()
{
    int num = 1;
    cout << "First 100 Odd Numbers using For Loop:" << endl;
    cout << "-------------------------------------" << endl;

    for (int count = 1; count <= 100; count++)
    {
        cout << num << " ";
        num += 2;
    }
}
