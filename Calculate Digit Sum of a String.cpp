#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string digitSum(string s, int k)
    {
        while (s.length() > k)
        {
            int sum = 0;
            string next;

            for (int i = 0; i < s.length(); i++)
            {
                if (i > 0 && i % k == 0)
                {
                    next += to_string(sum);
                    sum = 0;
                }
                sum += s[i] - '0';
            }

            next += to_string(sum);
            s = next;
        }

        return s;
    }
};