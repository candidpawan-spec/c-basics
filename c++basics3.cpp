// PROGRAM USING SWITCH STATEMENT:
#include <iostream>
using namespace std;
int main()
{
    int a, b;
    char op;
    cout << "Enter a:\n";
    cin >> a;
    cout << "Enter operator\n";
    cin >> op;
    cout << "Enter b:\n";
    cin >> b;
    // Calculator
    /*if (op=='+'){
         cout<<a+b;}
     else if(op=='-'){
         cout<<a-b;}
 else if (op=='*'){
     cout<<a*b;}
 else if(op== '/'){
     cout<<a/b;
 }
     else{
         cout<<"invalid operator";

     }*/
    // switch
    switch (op)
    {
    case '+':
        cout << "a+b=" << a + b << endl;
        break;
    case '-':
        cout << "a-b=<<" << a - b;
        break;
    case '*':
        cout << "a*b=" << a * b;
        break;
    case '/':
        cout << "a/b=" << a / b;
        break;
    default:
        cout << "invalid";
    }

    return 0;
}