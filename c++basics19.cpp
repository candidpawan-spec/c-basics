// Question 1 :
/*Given an integer array nums, return true if any value appears at least
twice in the array, and return false if every element is distinct. [link]
Examples :
Input: nums = [1,2,3,4]
Output: false
Input: nums = [1,1,1,3,3,4,3,2,4,2]
Output: true*/

/*#include <iostream>
using namespace std;
void search(int *nums, int n)
{
    bool fun = false;
    for (int start = 0; start < n; start++)

    {

        for (int i = start+1; i < n; i++)
        {
            if (nums[start] == nums[i])
            {
                fun = true;
            }
        }
    }
    if (fun ==true)
    {
        cout << "true";
    }
    else
    {
        cout << "false";
    }
}

int main()
{
    int nums[] = {1,2,3,4,5};
    int n = sizeof(nums) / sizeof(int);
    search(nums, n);
}*/

/*Question 2 : There is an integer array nums sorted in ascending order (with distinct
values).

Given the array nums after the possible rotation and an integer target, return the
index of target if it is in nums, or -1 if it is not in nums.
You must write an algorithm with O(log n) runtime complexity. [link]
Examples :
Input: nums = [4,5,6,7,0,1,2], target = 0
Output: 4
Input: nums = [4,5,6,7,0,1,2], target = 3
Output: -1*/

#include <iostream>
using namespace std;

int search(int *nums, int n, int target)
{
    int low = 0, high = n - 1;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (nums[mid] == target)
        {
            return mid;
        }
        else if (nums[mid ]>= nums[low])
        {
            if (target >= nums[low] && target <= nums[mid])
            {
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        else
        {
            if (target >= nums[mid] && target <= nums[high])
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }
    }
    return -1;
}
int main()
{
    int nums[] = {4, 5, 6, 7, 0, 1, 2};
    int n = sizeof(nums) / sizeof(int);
    int target = 0;
    cout << search(nums, n, target);
    return 0;
}
