#include <iostream>
#define x 25;
using namespace std;
int main()
{
    int income;
    cout << "Enter the income :";
    cin >> income;
    // cout<<x;
    if (income <= 500000)
    {
        cout << "0 % Tax:\n";
    }

    else if (income > 500000 && income <= 1000000)
    {
        cout << "20 % Tax:";
    }

    else
    {
        cout << "30 % Tax:";
    }

    return 0;
}