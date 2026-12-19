// INTRODUCTION TO POINTERS :

/*#include <iostream>
using namespace std;
int main()
{
    int x = 5, y = 10;
    int *ptr1 = &x, *ptr2 = &y;
    ptr1 = ptr2;
    cout << ptr1 << endl
         << ptr2 <<endl<< &y << endl;
    return 0;
}*/

/*#include <iostream>
using namespace std;
int main()
{
    int x;
    int *ptr;
    x = 7;
    ptr = &x;
    cout << *(ptr) << endl;
    return 0;
}*/

#include <iostream>
using namespace std;
void multipleBy2(int &a, int &b, int &c)
{
    a *= 2;
    b *= 2;
    c *= 2;
}

int main()
{
    int x = 1, y = 2, z = 3;
    multipleBy2(x, y, z);
    cout << x << y << z;
    return 0;
}