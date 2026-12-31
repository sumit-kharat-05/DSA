//Single-Element-in-Sorted-Array

#include<iostream>
#include<vector>
using namespace std;

int singleElement(vector<int> &arr)
{
    
    int st=0,ed=arr.size()-1;
    while (st <= ed)
    {
        int mid = st + (ed - st) / 2;
        if (mid == 0 && arr[0] != arr[1])
        {
            return mid;
        }
        if (mid == ed-1 && arr[ed-1] != arr[ed-2])
        {
            return mid;
        }
        if (arr[mid-1] != arr[mid] && arr[mid] != arr[mid+1])
        {
            return mid;
        }
        if (mid % 2 == 0 )
        {
            if (arr[mid-1] == arr[mid])
            {
                ed = mid - 1;
            }
            else
            {
                st = mid + 1;
            }
        }
        else
        {
            if (arr[mid - 1] == arr[mid])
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
    vector<int> arr = {1,1,2,3,3,4,4,8,8};
    cout<<"Single Element :- "<<singleElement(arr)<<endl;
    return 0;
}