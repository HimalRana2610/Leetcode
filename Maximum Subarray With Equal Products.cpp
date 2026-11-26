#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int maxLength(vector<int> &nums)
    {
        int start = 0, end = 0, prod = 1, ans = 2;
        while (end < nums.size())
        {
            while (__gcd(prod, nums[end]) > 1)
            {
                prod /= nums[start++];
            }

            ans = max(ans, end - start + 1);
            prod *= nums[end++];
        }

        return ans;
    }
};