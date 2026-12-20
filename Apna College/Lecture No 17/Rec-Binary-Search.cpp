// Rec-Binary-Search


#include <iostream>
#include <vector>
using namespace std;

int recBinarySearch(vector<int> arr, int target, int st, int ed)
{
    // Base Condition
    if (st > ed)
    {
        return -1;
    }

    int mid = st + (ed - st) / 2;

    if (target > arr[mid])
    {
        return recBinarySearch(arr, target, mid + 1, ed);
    }
    else if (target < arr[mid])
    {
        return recBinarySearch(arr, target, st, mid - 1);
    }
    else
    {
        return mid;
    }
}

int main()
{
    vector<int> arr1 = {-1, 0, 3, 4, 5, 9, 12};
    int target1 = 12;

    vector<int> arr2 = {-1, 0, 3, 5, 9, 12};
    int target2 = 5;

    cout << "Binary Search: "
         << recBinarySearch(arr1, target1, 0, arr1.size() - 1) << endl;

    cout << "Binary Search: "
         << recBinarySearch(arr2, target2, 0, arr2.size() - 1) << endl;

    return 0;
}