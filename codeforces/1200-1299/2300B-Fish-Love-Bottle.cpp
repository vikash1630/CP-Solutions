// Problem: 2300B-Fish Love Bottle
// Platform: codeforces
// Contest: 1200
// Rating/Difficulty: 1200
// Language: C++17
// Verdict: Accepted
// URL: 
// Solved on: 2026-12-26T17:08:46.279Z


#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128_t;

i128 ceilDiv(i128 a, i128 b) {
    return a / b + (a % b != 0);
}

void solve(ll n, ll m, ll l1, ll l2) {
    if (n <= l1) {
        cout << "Cat\n";
        return;
    }

    // Net decrease after one complete round
    i128 x = (i128)l1 + 1 - l2;
    i128 y = (i128)l2 + 1 - l1;

    const i128 INF = (i128)1 << 120;

    // First round in which Fish loses
    i128 f_round = INF;

    if (x > 0) {
        f_round = ceilDiv((i128)n - l1, x);
    }

    // First round in which Cat loses
    i128 c_round = INF;

    i128 catNeed = (i128)m + l1 - l2;

    if (catNeed <= 0) {
        c_round = 0;
    }
    else if (y > 0) {
        c_round = ceilDiv(catNeed, y);
    }

    // Fish's failure is checked first in every round
    if (f_round <= c_round) {
        cout << "Cat\n";
    }
    else {
        cout << "Fish\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while (t--) {
        ll n, m, l1, r1, l2, r2;
        cin >> n >> m >> l1 >> r1 >> l2 >> r2;

        solve(n, m, l1, l2);
    }

    return 0;
}
