// ARRAY:

// BINARY SEARCH:
/*#include <iostream>
using namespace std;
int BinarySearch(int *arr, int n, int key)
{
    int start = 0, end = n - 1;
    while (start <= end)
    {
        int mid = (start + end) / 2;
        if (arr[mid] == key)
        {
            cout << "key found at index--->";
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
void PrintArray(int *arr, int n)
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
    cout << BinarySearch(arr, n, 3) << endl;
    PrintArray(arr, n);
    return 0;
}*/

// PRINT SUBARRAYS OF AN ARRAY:

// NO OF SUBARAYS OF AN ARRAY OF SIZE N= n*(n+1)/2  :

/*#include <iostream>
using namespace std;
void printsubarray(int *arr, int n)
{
    int end;
    for (int start = 0; start < n; start++)
    {
        for (int end = start; end <= n - 1; end++)
        {
            cout << "(" << start << "," << end << ")"<<"--->";

        for (int i = start; i <= end; i++){
            cout<<arr[i];
        }
        cout<<",";}

            cout<<endl;
    }
}
int main()
{

    int arr[] = {1, 2, 3, 4, 5,6,7,8,9,10};
    int n = sizeof(arr) / sizeof(int);
    printsubarray(arr, n);
}*/

// MAX SUBARRAY SUM(brute force approach)---O(n^3):
/*#include <iostream>
#include <climits>
using namespace std;
int maxsubarraysum(int *arr, int n)
{
    int maxsum = INT_MIN;

    for (int start = 0; start < n; start++)
    {
        for (int end = start; end <= n - 1; end++)
        {
            int currentsum = 0;

            for (int i = start; i <= end; i++)
            {
                // Calculate  sum of subarray from start to end:
                currentsum += arr[i];
            }
            maxsum = max(maxsum, currentsum);
            cout << "(" << start << "," << end << ")--->" << currentsum;
        }
        cout << endl;
    }
    cout << "MAX SUM OF SUBARRAY--->" << maxsum << endl;
    return maxsum;
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n = sizeof(arr) / sizeof(int);
    cout << maxsubarraysum(arr, n) << endl;
    return 0;
}*/

// MAX SUBARRAY SUM(optimized approach)---O(n^2):
/*#include <iostream>
#include <climits>
using namespace std;
void maxsubarraysum2(int *arr, int n)
{
    int maxsum = INT_MIN;
    // int currentsum=0;
    for (int start = 0; start <= n - 1; start++)
    {
        int currentsum = 0;
        for (int end = start; end <= n - 1; end++)
        {
            currentsum += arr[end];
            maxsum = max(maxsum, currentsum);
            cout << "(" << start << "," << end << ")--->" << currentsum;
        }
        cout << endl;
    }
    cout << "MAX SUM OF SUBARRAY--->" << maxsum << endl;
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n = sizeof(arr) / sizeof(int);
    maxsubarraysum2(arr, n);
    return 0;
}*/


    // MAX SUBARRAY SUM(Kadane's algorithm)---O(n):
    /*#include <iostream>
    #include <climits>
    using namespace std;
    void maxsubarraysum3(int *arr, int n)
    {

        int maxsum = INT_MIN;
        int currentsum = 0;
        for (int i = 0; i < n; i++)
        {
            currentsum += arr[i];
            maxsum = max(currentsum, maxsum);
            if (currentsum < 0)
            {
                currentsum = 0;
            }
        }
        cout << "MAX SUM OF SUBARRAY--->" << maxsum << endl;
    }
    int main()
    {
        int arr[] = {2, -3, 6, -5, 4, 1, -2, 6, -1};
        int n = sizeof(arr) / sizeof(int);
        maxsubarraysum3(arr, n);
        return 0;
    }*/

    // PROGRAM OF BUY AND SELL STOCKS TO MAXIMIZE PROFIT:
    /*#include <iostream>
    #include <climits>
    using namespace std;
    void maxprofit(int *prices, int n)
    {
        int bestbuy[100000];
        bestbuy[0] = INT_MAX;
        for (int i = 1; i < n; i++)
        {
            bestbuy[i] = min(bestbuy[i - 1], prices[i - 1]);
        }
        int maxprofit = 0;
        for (int i = 0; i < n; i++

        )
        {
            int currentprofit = prices[i] - bestbuy[i];
            maxprofit = max(maxprofit, currentprofit);
        }
        cout << "MAX PROFIT--->" << maxprofit << endl;
    }
    int main()
    {
        int prices[] = {7, 1, 5, 3, 6, 4};
        int n = sizeof(prices) / sizeof(int);
        maxprofit(prices, n);
        return 0;
    }*/

    // program on trapping rain water problem:
    #include <iostream>
    using namespace std;
    int trap(int *height, int n)
    {
        int leftmax[20000], rightmax[20000];
        leftmax[0] = height[0];
        rightmax[n - 1] = height[n - 1];
        for (int i = 1; i < n; i++)
        {
            leftmax[i] = max(leftmax[i - 1], height[i - 1]);
        }
        for (int i = n - 2; i >= 0; i--)
        {
            rightmax[i] = max(rightmax[i + 1], height[i + 1]);
        }
        int trappedwater = 0;
        for (int i = 0; i < n; i++)
        {
            int currentwater = min(leftmax[i], rightmax[i]) - height[i];
            if (currentwater > 0)
            {
                trappedwater += currentwater;
            }
        }
        cout << "TRAPPED WATER--->" << trappedwater << endl;
        return trappedwater;
    }
    int main()
    {
        int height[] = {4, 2, 0, 6, 3, 2, 5};
        int n = sizeof(height) / sizeof(int);
        cout << "size of array--->" << n << endl;
        cout << trap(height, n) << endl;
        return 0;
    }