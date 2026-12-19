// ARRAYS
// PROGRAM TO FIND THE LARGEST IN ARRAYS:
/*# include <iostream>
using namespace std;
int main()
{
    int arr[5] = {5, 4, 3, 9, 12};
    int n = sizeof(arr) / sizeof(int);
    int max = arr[0];
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }

    cout << max << "---> largest value of the array" << endl;

    return 0;
}*/

// LINEAR SEARCH:
/*#include <iostream>
using namespace std;
int LinearSearch(int *arr, int n, int key)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    int arr[10] = {1, 2, 4, 23, 45, 67, 78, 79, 46, 23};
    int n = sizeof(arr) / sizeof(int);
    int key;
    cout << "ENTER THE KEY:" << endl;
    cin >> key;
    cout << "INDEX OF THE KEY IS: " << LinearSearch(arr, n, key) << endl;

    return 0;
}*/

// REVERSE AN ARRAY WITH EXTRA SPACE:
#include <iostream>
using namespace std;
void ReverseArray(int *arr, int *CopyArr, int n)
{
    for (int i = 0; i < n; i++)
    {
        int j = n - 1 - i;
        CopyArr[i] = arr[j];
    }
}
void PrintArray(int *arr, int *CopyArr, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << CopyArr[i] << ",";
    }
}
int main()
{

    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int n = sizeof(arr) / sizeof(int);
    int CopyArr[n];
    ReverseArray(arr, CopyArr, n);
    cout << "RVERSED ARRAY--->";
    PrintArray(arr, CopyArr, n);
    return 0;
}
