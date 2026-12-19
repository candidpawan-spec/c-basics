// PROGRAM TO PRINT THE SUM OF DIGITS :
#include <iostream>
using namespace std;
int main()
{
    int digit, lastdigit;
    cout << "Enter the digit:";
    cin >> digit;
    int sum = 0;
    int result = 0;
    while (digit > 0)
    {
        lastdigit = digit % 10;
        result = result * 10 + lastdigit;
        sum += lastdigit;
        digit = digit / 10;
        // cout<<lastdigit<<" ";
    }
    cout << "result=" << result;
    return 0;
}