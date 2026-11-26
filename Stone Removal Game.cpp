#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool canAliceWin(int n)
    {
        for (int i = 10; i > 0; n -= i--)
        {
            if (n < i)
            {
                return i % 2 != 0;
            }
        }

        return true;
    }
};