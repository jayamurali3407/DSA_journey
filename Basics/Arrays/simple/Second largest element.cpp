#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int secondlargestelement(vector<int> &nums)
    {
        // this is a brute force approach by using the sorting and travesing backword
        // int k = nums.size();
        // sort(nums.begin(), nums.end());
        // int largest = nums.back();
        // int secondlargest = -1;

        // for (int i = k - 2; i >= 0; i--)
        // {
        //     if (nums[i] != largest)
        //     {
        //         secondlargest = nums[i];
        //         break;
        //     }
        // }
        // return secondlargest;

        // this is a optimal approach

        int largest = INT_MIN;
        int secondlargest = INT_MIN;

        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] > largest)
            {
                secondlargest = largest;
                largest = nums[i];
            }
            else if (nums[i] > secondlargest && nums[i] < largest)
            {
                secondlargest = nums[i];
            }
        }
        if (secondlargest == INT_MIN)
            return -1;
        return secondlargest;
    }
};

int main()
{
    Solution sol;
    int n;
    cout << "Enter the size of the element : " << endl;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "The second largest element is : " << sol.secondlargestelement(arr) << endl;
    return 0;
}