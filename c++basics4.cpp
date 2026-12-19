#include <iostream>
using namespace std;
int main()
{
    int a;
    cout << "Enter the number:";
    cin >> a;
    if (a > 0)
    {
        cout << "postive\n";
    }
    else if (a < 0)
    {
        cout << "negative\n";
    }
    else
    {
        cout << "zero\n";
    }

    return 0;
}