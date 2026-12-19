#include <iostream>
using namespace std;
int main()
{
    int j;
    cout << "Enter the value of last digit :";
    cin >> j;
    int i = 1;
    while (i <= j)
    {
        if (i % 3 == 0)
        {
            continue;
        }
        cout << "ok->" << i;
        i++;
    }
}