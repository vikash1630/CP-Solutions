// Problem: Lucky Tickets
// Platform: codeforces
// Contest: 1300
// Rating/Difficulty: 1300
// Language: C++17
// Verdict: Accepted
// URL: 
// Solved on: 2026-12-20T18:21:26.532Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    // write your code here
    int n;
    cin >> n;
    int cnt = 0;
    // required, cnt
    unordered_map<int, int> mpp;
    while (n--) {
        int a;
        cin >> a;
        int req = (a % 3);
        mpp[req]++;
    }
    cnt = min(mpp[1], mpp[2]);
    cnt += mpp[0]/2;
    cout << cnt << "\n";
    return 0;
}

