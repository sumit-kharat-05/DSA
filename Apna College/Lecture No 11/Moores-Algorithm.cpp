//Moores Algorithm//

#include<iostream>
#include<vector>
using namespace std;

int majorityElement(vector<int> &nums)
{
    int candidate = 0;
    int count = 0;

    for(int i=0;i<nums.size();i++)
    {
        if (count == 0)
        {
            candidate = nums[i];
        }
        if(nums[i] == candidate)
        {
            count++;
        }
        else
        {
            count--;
        }
        
    }
    return candidate;
}
int main()
{
    vector<int> nums = {2,2,6,2,7};
    cout<<"Majority Element is :-"<<majorityElement(nums)<<endl;
    return 0;
}