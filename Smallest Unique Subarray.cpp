
#include <bits/stdc++.h>
using namespace std;

class PairHash
{
public:
    size_t operator()(const pair<long long, long long> &p) const
    {
        return hash<long long>()(p.first) ^ (hash<long long>()(p.second) << 1);
    }
};

class Solution
{
public:
    bool check(int len, int n, vector<long long> &h1, vector<long long> &h2, vector<long long> &p1, vector<long long> &p2)
    {
        unordered_map<pair<long long, long long>, int, PairHash> freq;
        for (int i = 0; i + len <= n; i++)
        {
            long long x = (h1[i + len] - h1[i] * p1[len] % 1000000007 + 1000000007) % 1000000007, y = (h2[i + len] - h2[i] * p2[len] % 1000000009 + 1000000009) % 1000000009;
            freq[{x, y}]++;
        }

        for (auto &[key, count] : freq)
        {
            if (count == 1)
            {
                return true;
            }
        }

        return false;
    }

    int smallestUniqueSubarray(vector<int> &nums)
    {
        int n = nums.size();
        vector<long long> p1(n + 1, 1), p2(n + 1, 1), h1(n + 1, 0), h2(n + 1, 0);

        for (int i = 0; i < n; i++)
        {
            p1[i + 1] = p1[i] * 101 % 1000000007;
            p2[i + 1] = p2[i] * 101 % 1000000009;
            h1[i + 1] = (h1[i] * 101 + nums[i]) % 1000000007;
            h2[i + 1] = (h2[i] * 101 + nums[i]) % 1000000009;
        }

        int low = 1, high = n, ans = n;
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (check(mid, n, h1, h2, p1, p2))
            {
                ans = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }

        return ans;
    }
};