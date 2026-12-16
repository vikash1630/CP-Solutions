// Problem: Same Differences
// Platform: codeforces
// Contest: 1200
// Rating/Difficulty: 1200
// Language: C++17
// Verdict: Accepted
// URL: 
// Solved on: 2026-12-16T16:32:02.754Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    // write your code here
    long long t;
    cin >> t;
    while (t) {
        long long ans = 0;
        long long n;
        cin >> n;
        unordered_map<long long, long long> mpp;
        for (long long i = 0;i<n;i++) {
            long long a;
            cin >> a;
            if (mpp.find(a - i) != mpp.end()) {
                ans += mpp[a - i];
            }
            mpp[a - i]++;
        }
        cout << ans << "\n";
        t--;
    }
    return 0;
}

