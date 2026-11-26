#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> busiestServers(int k, vector<int> &arrival, vector<int> &load)
    {
        set<int> servers;
        for (int i = 0; i < k; i++)
        {
            servers.insert(i);
        }

        int n = arrival.size(), m = 0;
        vector<int> cnt(k, 0), ans;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

        for (int i = 0; i < n; i++)
        {
            while (!pq.empty() && arrival[i] >= pq.top().first)
            {
                servers.insert(pq.top().second);
                pq.pop();
            }

            if (servers.size() == 0)
            {
                continue;
            }

            int current = i % k;
            auto next = servers.lower_bound(current);
            auto available = -1;

            if (next == servers.end())
            {
                available = *servers.begin();
            }
            else
            {
                available = *next;
            }

            servers.erase(available);
            pq.push({arrival[i] + load[i], available});
            cnt[available]++;
            m = max(m, cnt[available]);
        }

        for (int i = 0; i < k; i++)
        {
            if (cnt[i] == m)
            {
                ans.push_back(i);
            }
        }

        return ans;
    }
};