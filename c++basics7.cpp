#include <iostream>
using namespace std;
int main()
{
    int i;
    do
    {
        cout << "Enter the number:";
        cin >> i;
        cout << "ok >" << i << endl
             << "\n";
        if (i % 10 == 0)
        {
            continue;
        }
    } while (true);
    cout << "out of the loop";
    return 0;
}