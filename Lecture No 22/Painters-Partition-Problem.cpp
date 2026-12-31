// Painter-Partition-Problem

#include <iostream>
#include <vector>
using namespace std;

bool isPossible(vector<int> &arr, int n, int m, int maxAllowedTime)
{
    int painters = 1, time = 0;

    for (int i = 0; i < n; i++)
    {
        if (time + arr[i] < maxAllowedTime)
        {
            time += arr[i];
        }
        else
        {
            painters++;
            time = arr[i];
        }
    }
    return painters <= m;
}

int minTimeToPaint(vector<int> &arr, int n, int m)
{
    int sum = 0, maxValue = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        sum = sum + arr[i];
        maxValue = max(maxValue, arr[i]);
    }
    int st = maxValue, ed = sum, ans = -1;

    while (st <= ed)
    {
        int mid = st + (ed - st) / 2;

        if (isPossible(arr, n, m, mid))
        {
            ans = mid;
            ed = mid - 1;
        }
        else
        {
            st = mid + 1;
        }
    }
    return ans;
}
int main()
{
    vector<int> arr = {40,30,10,20};
    int m=2;
    int n=4;
    // int maxAllowedTIme=70;
    cout<<"Time Taken Painters To Paint Board :-"<<minTimeToPaint(arr,n,m)<<endl;
    return 0;
}