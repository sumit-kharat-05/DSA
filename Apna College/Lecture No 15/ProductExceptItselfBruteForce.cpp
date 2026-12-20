// ProductExceptItselfBruteForce

#include <iostream>
#include <vector>
using namespace std;

vector<int> productExceptSelf(vector<int> &nums)
{
    vector<int> ans;
    for (int i = 0; i < nums.size(); i++)
    {
        int prod = 1;
        for (int j = 0; j < nums.size(); j++)
        {
            if (i != j)
            {
                prod *= nums[j];
            }
        }
        ans.push_back(prod);
    }
    return ans;
}

int main()
{
    vector<int> nums = {1, 2, 3, 4};
    vector<int> result = productExceptSelf(nums);

    cout << "Product Except Itself: ";
    for (int value : result)
        cout << value << " ";

    cout << endl;
    return 0;
}