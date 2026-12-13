#include <iostream>
using namespace std;
int main()
{
    float temp;
    cout << "Enter temperature :";
    cin >> temp;
    if(temp>35)
    {
        cout << "It is a hot day.";
    }
    else if(temp>=25)
    {
        cout <<"It is a pleasent day.";
    }
    else
    {
        cout << "It is a cool day.";
    }
}
