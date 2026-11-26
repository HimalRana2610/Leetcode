#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int find_cost(string &s, int l, int m, vector<vector<int>> &factors)
    {
        int ans = m;
        for (int i = 0; i < factors[m].size(); i++)
        {
            int groups = m / factors[m][i], changes = 0;
            for (int j = 0; j < factors[m][i]; j++)
            {
                for (int t = 0; t < groups / 2; t++)
                {
                    if (s[l + j + t * factors[m][i]] != s[l + j + (groups - 1 - t) * factors[m][i]])
                    {
                        changes++;
                    }
                }
            }

            ans = min(ans, changes);
        }

        return ans;
    }

    int minimumChanges(string s, int k)
    {
        int n = s.length();
        vector<vector<int>> factors(n + 1);

        for (int m = 2; m <= n; m++)
        {
            for (int d = 1; d < m; d++)
            {
                if (m % d == 0)
                {
                    factors[m].push_back(d);
                }
            }
        }

        vector cost(n, vector<int>(n, 0));
        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                cost[i][j] = find_cost(s, i, j - i + 1, factors);
            }
        }

        vector<int> prev(n);
        for (int i = 0; i < n; i++)
        {
            prev[i] = cost[i][n - 1];
        }

        for (int i = 2; i <= k; i++)
        {
            vector<int> current(n, n);
            for (int j = 0; j + 2 * i <= n; j++)
            {
                for (int k = j + 1; k <= n - 1 - 2 * (i - 1); k++)
                {
                    current[j] = min(current[j], cost[j][k] + prev[k + 1]);
                }
            }

            prev.swap(current);
        }

        return prev[0];
    }
};