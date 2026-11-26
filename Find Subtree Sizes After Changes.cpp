#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> findSubtreeSizes(vector<int> &parent, string s)
    {
        int n = parent.size();
        vector<vector<int>> children(n);

        for (int i = 1; i < n; i++)
        {
            children[parent[i]].push_back(i);
        }

        vector<int> ans(n, 1), above(n);
        vector<int> last(26, -1);
        vector<int> stack{0};

        while (!stack.empty())
        {
            int x = stack.back();
            stack.pop_back();

            if (x >= 0)
            {
                int c = s[x] - 'a';
                above[x] = last[c];
                last[c] = x;
                stack.push_back(~x);
                stack.insert(stack.end(), children[x].begin(), children[x].end());
            }
            else
            {
                x = ~x;
                last[s[x] - 'a'] = above[x];

                if (x)
                {
                    ans[above[x] >= 0 ? above[x] : parent[x]] += ans[x];
                }
            }
        }

        return ans;
    }
};