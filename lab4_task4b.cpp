// Task 4 (2): Convert seconds to hours, minutes and seconds
#include <iostream>
using namespace std;
int main()
{
    int s,h,m,sec;
    cout<<"Enter seconds : ";
    cin >> s;
    h = s/3600;
    m = (s%3600)/60;
    sec = s%60;
    cout << h << " hrs " << m << " mins " << sec << " secs " ;
}
