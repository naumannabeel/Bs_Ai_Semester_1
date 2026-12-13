#include <iostream>
using namespace std;

int main()
{
    float math,eng,com,bio,isl,obtain,total,percent;
    cout << "Enter marks of five subjects :" << endl;
    cin >> math>>eng>>com>>bio>>isl;
    obtain = math+eng+com+bio+isl;
    total = 500;
    percent = (obtain/total)*100;
    cout << "TOTAL MARKS = " << obtain << endl;
    cout << "Percentage = " << percent <<endl;
}
