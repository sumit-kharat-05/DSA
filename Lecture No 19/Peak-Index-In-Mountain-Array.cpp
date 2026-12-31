//Peak-Index-In-Mountain-Array

#include<iostream>
#include<vector>
using namespace std;

int peakIndexOfArray(vector<int> &arr)
{
    int st=1,ed=arr.size()-2;

    while (st <= ed)
    {
        int mid = st + (ed - st) / 2;

        if (arr[mid -1] < arr[mid] && arr[mid] > arr[mid+1])
        {
            return mid;
        }
        else if(arr[mid - 1] < arr[mid])
        {
            st = mid + 1;
        }
        else
        {
            ed = mid - 1;
        }
    }
    return -1;
}
int main()
{
    vector<int> arr = {0,3,8,9,5,2};
    cout<<"Peak Index In Mounted Array :-"<<peakIndexOfArray(arr)<<endl;
    return 0;
}