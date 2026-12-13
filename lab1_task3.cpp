#include <iostream>
using namespace std;

int main()
{
    int students;
    float fee, totalFee;
    cout << "Enter total number of students: ";
    cin >> students;
    cout << "Enter fee per student: ";
    cin >> fee;
    totalFee = students * fee;
    cout << "Total fee collected = " << totalFee << endl;
    return 0;
}
