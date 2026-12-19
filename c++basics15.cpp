// ARRAYS
// OUTPUT AND INPUT IN ARRAY :
/*#include <iostream>
using namespace std;
int main()
{
    int arr[5] = {7, 5, 2, 1, 3};
    int n = sizeof(arr) / sizeof(int);
    for (int i = 0; i < n; i++)
    {
        cout <<arr[i]<<" ";
        cin>>arr[i];
    }

    return 0;
}*/

// PROGRAM TO FIND THE LARGEST IN ARRAYS :
/*#include <iostream>
using namespace std;
int function(int *arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << "   =  " << i << "   INDEX" << endl;
        cout << "ENTER THE VALUE  ";
        cin >> arr[i];
    }
}
int main()
{
    int n;
    cout << "ENTER THE SIZE OF ARRAY=";
    cin >> n;
    int arr[n] = {3, 2, 5, 4, 1};
    // int n = sizeof(arr) / sizeof(int);
    function(arr, n);
    int max = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    cout << "largest value of the array=" << max << endl;
    cout << "ARRAY={";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << ",";
    }
    cout << "}";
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
    int arr[] = {4, 6, 8, 10, 12, 14, 16};
    int n = sizeof(arr) / sizeof(int);
    cout << LinearSearch(arr, n, 10) << endl;
    return 0;
}*/

// REVERSE AN ARRAY :
/*# include <iostream>
using namespace std;
void printArr(int *CopyArr, int n);
int main()
{
    int Arr[] = {5, 4, 3, 9, 2};
    int n = sizeof(Arr) / sizeof(int);
    int copyArr[n];
    for (int i = 0; i < n; i++)
    {
        int j = n - 1 - i;
        copyArr[i] = Arr[j];
    }
    printArr(copyArr, n);
    return 0;
}
void printArr(int *CopyArr, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << CopyArr[i] << ",";
    }
    cout << endl;
}*/

// REVERSE AN ARRAY WITHOUT EXTRA SPACE:
/*# include <iostream>
using namespace std;
void ReverseArray(int *arr, int n)
{
    int start = 0, end = n - 1;
    while (start < end)
    {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}
void PrintArray(int *arr, int n)
{
    cout << "REVERSED ARRAY--->";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << ",";
    }
}
int main()
{
    int arr[] = {5, 4, 3, 9, 2};
    int n = sizeof(arr) / sizeof(int);
    ReverseArray(arr, n);
    PrintArray(arr, n);
    return 0;
}*/

// BINARY SEARCH:
/*# include <iostream>
using namespace std;
int binarysearch(int *arr, int n, int key)
{
    int start = 0, end = n - 1;
    while (start <= end)
    {
        int mid = (start + end) / 2;
        if (arr[mid] == key)
        {
            cout << "key found at index=";
            return mid;
        }
        else if (arr[mid] < key)
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }
    return -1;
}

void printarray(int *arr, int n)
{
    cout << "ARRAY--->";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << ",";
    }
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n = sizeof(arr) / sizeof(int);
    cout << binarysearch(arr, n, 5) << endl;
    printarray(arr, n);

    return 0;
}*/


//