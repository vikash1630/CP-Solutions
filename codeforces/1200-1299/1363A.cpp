// Problem: A - Odd Selection
// Platform: codeforces
// Contest: Contest-1363
// Rating/Difficulty: 1200
// Language: C++20 (GCC 13-64)
// Verdict: Accepted
// URL: https://codeforces.com/contest/1363/submission/401957362
// Solved on: 2026-12-13T07:57:43.400Z

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, x;
        cin >> n >> x;

        int odd = 0, even = 0;

        for (int i = 0; i < n; i++)
        {
            int a;
            cin >> a;

            if (a % 2 != 0)
                odd++;
            else
                even++;
        }

        bool possible = false;

        for (int i = 1; i <= min(odd, x); i += 2)
        {
            if (x - i <= even)
            {
                possible = true;
                break;
            }
        }

        cout << (possible ? "Yes" : "No") << '\n';
    }

    return 0;
}