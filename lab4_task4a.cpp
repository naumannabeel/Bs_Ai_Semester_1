// Task 4 (1): Calculator using switch case
#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int c,a,b;
    double x,y;
    cout << "****** C A L C U L A T O R ******" << endl;
    menu:
    cout << "\n\n 1.Add, 2.Sub, 3.Mul, 4.Div\n 5.Add flt, 6.Sub flt, 7.Mul flt, 8.Div flt\n 9.Sin, 10.Cos, 11.Tan\n 12.Square, 13.Sqrt, 14.Cube\n 15.Exit"<<endl;
    cout << "SELECT YOUR CHOICE :";
    cin >> c;
    switch(c){
    case 1:case 2:case 3:case 4:
        cout << "First number : ";
        cin >> a ;
        cout << "Second number : ";
        cin >> b ;
        if(c==1) cout << a+b;
        else if(c==2) cout << a-b;
        else if(c==3) cout << a*b;
        else if(b!=0) cout << a/b;
        else cout <<"Not divisible by zero ";
        break;
    case 5:case 6:case 7:case 8:
        cout << "First number : ";
        cin >> x ;
        cout << "Second number : ";
        cin >> y;
        if(c==5) cout << x+y;
        else if(c==6) cout << x-y;
        else if(c==7) cout << x*y;
        else if(y!=0) cout << x/y;
        else cout << "Not divisible by zero ";
        break;
    case 9:case 10:case 11:case 12:case 13:case 14:
        cout << "Enter a number :";
        cin >> x;
        if(c==9) cout << sin(x);
        else if(c==10) cout << cos(x);
        else if(c==11) cout << tan(x);
        else if(c==12) cout << x * x;          // Square (matches menu)
        else if(c==13) cout << sqrt(x);        // Sqrt   (matches menu)
        else if(c==14) cout << x * x * x;
        else cout << "Invalid input";
        break;
    case 15: return 0;
    default: cout << "Invalid choice";
        break;
    }
    goto menu;
}
