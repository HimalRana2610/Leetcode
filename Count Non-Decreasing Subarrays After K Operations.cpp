#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    long long countNonDecreasingSubarrays(vector<int> &nums, int k)
    {
        int n = nums.size();
        long long ans = 0, ops = 0;
        stack<int> st;
        vector<int> pos(n, n);
        vector<vector<int>> cnt(n);
        priority_queue<pair<int, int>> pq;

        for (int left = 0, right = 0; right < n; right++)
        {
            while (!st.empty() && nums[right] >= nums[st.top()])
            {
                pos[st.top()] = right;
                st.pop();
            }
            if (!st.empty())
            {
                cnt[st.top()].push_back(right);
            }

            st.push(right);
            pq.push({nums[right], right});
            ops += max(0, pq.top().first - nums[right]);

            while (ops > k)
            {
                for (int i = 0; i < cnt[left].size(); i++)
                {
                    ops -= (long long)(nums[left] - nums[cnt[left][i]]) * (min(pos[cnt[left][i]], right + 1) - cnt[left][i]);
                }
                left++;
            }

            while (!pq.empty() && pq.top().second < left)
            {
                pq.pop();
            }
            ans += right - left + 1;
        }

        return ans;
    }
};