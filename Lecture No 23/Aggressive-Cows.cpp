// Aggressive-Cows

#include <iostream>
#include<algorithm>
#include <vector>
using namespace std;

bool isPossible(vector<int> &arr, int n, int c,int minAllowedDist)
{
    int cows=1,lastPos=arr[0];

    for (int i = 1; i < n; i++)
    {
        if (arr[i] - lastPos >= minAllowedDist)
        {
            cows++;
            lastPos=arr[i];
        }
        if (cows == c)
        {
            return true;
        }
        
    }
    return false;
}
int getCount(vector<int> &arr, int n, int c)
{
    sort(arr.begin(),arr.end());
    int st = 1, ed = arr[n-1] - arr[0], ans = -1;

    while (st <= ed)
    {
        int mid = st + (ed - st) / 2;
        if (isPossible(arr, n, c, mid))
        {

            ans = mid;
            st = mid + 1;
        }
        else

        {
            ed = mid - 1;
        }
    }
    return ans;
}

int main()
{
    vector<int> arr = {1, 2, 8, 4, 9};
    int n = 5;
    int c = 3;
    cout<<"Largest Minimum Position :-"<<getCount(arr,n,c)<<endl;
    return 0;
}