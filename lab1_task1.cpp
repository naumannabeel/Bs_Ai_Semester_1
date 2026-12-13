#include<iostream>
using namespace std;
int main()
{
    float a,b,c,d,sum,avg,product;
    cout<<"Enter your numbers:";
    cin>>a>>b>>c>>d;
    sum=a+b+c+d;
    avg=sum/4;
    product=a*b*c*d;
    cout<<"Sum ="<<sum<<endl;
    cout<<"Avg ="<<avg<<endl;
    cout<<"Product ="<<product<<endl;
    return 0;
}
