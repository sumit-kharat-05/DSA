// Binary-Search

#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int> arr, int target)
{
    int st = 0, ed = arr.size() - 1;

    while (st <= ed)
    {
        int mid = (st + ed) / 2;
        if (target > arr[mid])
        {
            st = mid + 1;
        }
        else if (target < arr[mid])
        {
            ed = mid - 1;
        }
        else
        {
            return mid;
        }
    }
    return -1;
}

int main()
{
    vector<int> arr1 = {-1, 0, 3, 4, 5, 9, 12};
    int target1 = 12;

    vector<int> arr2 = {-1, 0, 3, 5, 9, 12};
    int target2 = 5;
    cout << "Binary Search :- " << binarySearch(arr2, target2) << endl;

    return 0;
}