#include<iostream>
using namespace std;
int main()
{
    int marks[10]={0},sum,avg;

    for(int index=0; index<10; index++)
    {
        cout<<"Enter quiz marks of student " <<index+1 <<" : ";
        cin >> marks[index];
    }

    sum=marks[0]+marks[1]+marks[2]+marks[3]+marks[4]+marks[5]+marks[6]+
    marks[7]+marks[8]+marks[9];

    avg=sum/10;

    cout<<endl;
    cout<<"----------------------RESULT-----------------------"<<endl;
    cout<<"Total number obtained by the students for quiz: " << sum <<endl;
    cout<<"Average of class quiz:  "<< avg <<endl;
}
