// PROGRAM TO CHECK WHETHER A NUMBER IS PRIME OR NOT:
#include <iostream>
using namespace std;
int main()
{
    long long int n, i;
    i = 2;
    cout << "Enter the number:";
    cin >> n;
    bool j = true;
    while (i <= n - 1)
    {
        if (n % i == 0)
        {
            j = false;
            break;
        }
        i++;
    }
    if (j == true)
    {
        cout << n << endl
             << "Number is prime :";
    }
    else
    {
        cout << n << endl
             << "Number is not prime:";
    }

    return 0;
}

// PROGRAM TO CHECK WHETHER A NUMBER IS PRIME OR NOT:
/*#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int i, n;
    i = 2;
    cout << "Enter the number :";
    cin >> n;
    bool j = true;
    while (i <= sqrt(n))
    {
        if (n % i == 0)
        {
            j = false;
            break;
        }
        i++;
    }
    if (j == true)
    {
        cout << n << "-> A prime number:";
    }
    else
    {
        cout << n << "-> Not a prime number:";
    }
    return 0;
}
*/
