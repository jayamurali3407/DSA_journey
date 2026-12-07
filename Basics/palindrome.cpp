#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int ispalindrome(int x)
    {
        if (x < 0)
            return false;

        int original = x;
        long long reversed = 0;

        while (x > 0)
        {
            reversed = reversed * 10 + (x % 10);
            x /= 10;
        }
        return original == reversed;
    }
};

int main()
{
    int n;
    cin >> n;
    Solution sol;
    cout << (sol.ispalindrome(n) ? "palindrome" : "notpalindrome");
}