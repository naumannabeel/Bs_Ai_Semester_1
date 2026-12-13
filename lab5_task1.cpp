#include <iostream>
using namespace std;
int main()
{
    for(int x = 1; x<=5; ++x)
    {
        for(char y = 'A'; y<='E'; ++y)
        {
            cout << y << " ";
        }
        cout << endl;
    }
    return 0;
}
