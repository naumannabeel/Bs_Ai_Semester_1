#include <iostream>
using namespace std;
int main()
{
    int num = 1, count = 1;
    cout << "First 100 Odd Numbers using While Loop:" << endl;
    cout << "---------------------------------------" << endl;

    while (count <= 100)
    {
        cout << num << " ";
        num += 2;
        count++;
    }
}
