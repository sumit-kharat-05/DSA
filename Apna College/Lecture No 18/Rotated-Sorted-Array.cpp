// Rotated-Sorted-Array

#include <iostream>
#include <vector>
using namespace std;

int rotatedSortedArray(vector<int> &arr, int target)
{
    int st = 0, ed = arr.size() - 1;

    while (st <= ed)
    {
        int mid = st + (ed - st) / 2;
        if (arr[mid] == target)
        {
            return mid;
        }
        if (arr[st] <= arr[mid])
        {
            if (arr[st] <= target && target <= arr[mid])
            {
                ed = mid -1 ;
            }
            else
            {
                st = mid + 1;
            }
        }
        else
        {
            if (arr[mid] <= target && target <= arr[ed])
            {
                st = mid + 1;
            }
            else
            {
                ed = mid - 1;
            }
            
        }
    }
    return -1;
}
int main()
{
    vector<int> arr = {4,5,6,7,0,1,2,3};
    int target = 0;
    cout<<"Array After Rotating :- "<<rotatedSortedArray(arr,target)<<endl;
    return 0;
}