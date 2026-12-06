#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    static int largestelement(vector<int> &nums)
    {
        sort(nums.begin(), nums.end());
        return nums.back();
    }
};
int main()
{
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }
    Solution sol;
    int largest = sol.largestelement(nums);

    cout << "The largest number in the array is : " << largest << endl;
    return 0;
}