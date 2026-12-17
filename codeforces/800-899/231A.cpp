// Problem: Team
// Platform: codeforces
// Contest: 800
// Rating/Difficulty: 800
// Language: C++17
// Verdict: Accepted
// URL: 
// Solved on: 2026-12-17T13:24:22.973Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    // write your code here
    int n;
    int ans = 0;
    cin >> n;
    while (n--) {
        int a, b, c;
        cin >> a >> b >> c;
        if (a + b + c >= 2) ans++;
    }
    cout << ans << "\n";
    return 0;
}

