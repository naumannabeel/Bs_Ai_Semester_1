#include <iostream>
using namespace std;
int main()
{
    int num = 1, count = 1;
    cout << "First 100 Odd Numbers using Do-While Loop:" << endl;
    cout << "------------------------------------------" << endl;

    do
    {
        cout << num << " ";
        num += 2;
        count++;
    }
    while (count <= 100);
}
