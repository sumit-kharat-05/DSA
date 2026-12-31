// Optimized Way//
#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;

int majorityElement(vector<int>&nums)
{
    sort(nums.begin(),nums.end());
    return nums[nums.size()/2];
}
int main()
{
    vector<int> nums = {2,2,6,2,7};
    cout<<"Majority Element is :-"<<majorityElement(nums)<<endl;
    return 0;
}