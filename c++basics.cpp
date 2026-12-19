#include <iostream>
using namespace std;
int main()
{
    long long int a, b, sum;
    long double average;
    cout << "Enter your age :";
    cin >> a;
    cout << "Enter your marks : ";
    cin >> b;
    cout << "your age =" << a << endl
         << "your marks=" << b << endl;
    sum = a + b;
    average = (float)(a + b) / 2;
    cout << "sum of your marks and age :" << sum << "\n"
         << "Average=" << average;
    return 0;
}