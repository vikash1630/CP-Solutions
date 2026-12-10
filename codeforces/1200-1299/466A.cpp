// Problem: A - Cheap Travel
// Platform: codeforces
// Contest: Contest-466
// Rating/Difficulty: 1200
// Language: C++20 (GCC 13-64)
// Verdict: Accepted
// URL: https://codeforces.com/contest/466/submission/401532867
// Solved on: 2026-12-10T07:29:22.438Z

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m, a, b;
    cin >> n >> m >> a >> b;
    int cost_m_rides = b;
    int another_cost_m_rides_by_a = m * a;
    int ans = 0;
    if (cost_m_rides < another_cost_m_rides_by_a)
    {
        while (n > 0 && n >= m)
        {
            ans += b;
            n = n - m;
        }
        if (n >= 0)
        {
            ans += min(n * a, b);
        }
    }
    else
    {
        ans += n * a;
    }

    // write your code here
    cout << ans;
    return 0;
}