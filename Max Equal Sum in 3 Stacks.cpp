#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int maxEqualSum(vector<int> &s1, vector<int> &s2, vector<int> &s3)
    {
        int n1 = s1.size(), n2 = s2.size(), n3 = s3.size(), top1 = 0, top2 = 0, top3 = 0;
        int sum1 = accumulate(s1.begin(), s1.end(), 0), sum2 = accumulate(s2.begin(), s2.end(), 0), sum3 = accumulate(s3.begin(), s3.end(), 0);

        while (top1 < n1 && top2 < n2 && top3 < n3)
        {
            if (sum1 == sum2 && sum2 == sum3)
            {
                return sum1;
            }

            if (sum1 >= sum2 && sum1 >= sum3)
            {
                sum1 -= s1[top1++];
            }
            else if (sum2 >= sum1 && sum2 >= sum3)
            {
                sum2 -= s2[top2++];
            }
            else
            {
                sum3 -= s3[top3++];
            }
        }

        return 0;
    }
};