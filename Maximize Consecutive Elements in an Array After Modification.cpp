#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int maxSelectedElements(vector<int> &nums)
    {
        int ans = 0;
        unordered_map<int, int> dp;
        sort(nums.begin(), nums.end());

        for (int i = 0; i < nums.size(); i++)
        {
            dp[nums[i] + 1] = max(dp[nums[i] + 1], dp[nums[i]] + 1);
            dp[nums[i]] = max(dp[nums[i]], dp[nums[i] - 1] + 1);
            ans = max(ans, max(dp[nums[i]], dp[nums[i] + 1]));
        }

        return ans;
    }
};