// Problem: 1418 A- Buying Torches
// Platform: codeforces
// Contest: 1000
// Rating/Difficulty: 1000
// Language: C++17
// Verdict: Accepted
// URL: 
// Solved on: 2026-12-25T13:35:59.388Z

#include <bits/stdc++.h>
using namespace std;

long long solve(long long x, long long y, long long k)
{
    long long sticks = 1;
    // currently we have 1 stick and for one trade we get x - 1 sticks
    // we have to spend y sticks to gain 1 torch => y sticks lost => 1 coal gotten => total sticks required to generate k torches is y * k;
    // we need total k sticks
    long long reqSticks = k + (y * k);
    // to get k torches we have to do k trades compulsory
    long long trades = k;
    // We have to count trades required t generate atleast reqSticks
    long long remaining = reqSticks - sticks;
    trades += (remaining + x - 2) / (x - 1);
    return trades;
}

int main()
{
    // write your code here
    long long t;
    cin >> t;
    while (t--)
    {
        long long x, y, k;
        cin >> x >> y >> k;
        long long ans = solve(x, y, k);
        cout << ans << "\n";
    }
    return 0;
}
