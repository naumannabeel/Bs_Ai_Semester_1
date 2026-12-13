#include<iostream>
using namespace std;
int main()
{
    int number[6]={0};

    for(int index=0; index<6; index++)
    {
        cout << "Salary of Employee " << index+1 << " : ";
        cin >> number[index];
    }

    // Display (added: task asks to display the salaries)
    cout << endl;
    for(int index=0; index<6; index++)
    {
        cout << "Salary of Employee " << index+1 << " : " << number[index] << endl;
    }
}
