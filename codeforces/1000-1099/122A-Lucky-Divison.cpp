// Problem: Lucky Division
// Platform: codeforces
// Contest: 1000
// Rating/Difficulty: 1000
// Language: C++17
// Verdict: Accepted
// URL: 
// Solved on: 2026-12-24T05:32:48.669Z

#include <bits/stdc++.h>
using namespace std;

bool isLucky(int n) {
    while (n > 0) {
        int rem = n % 10;
        if (rem == 4 || rem == 7) {
            n = n/10;
            continue;
        }
        return false;
    }
    return true;
}

int main() {
    // write your code here
    int n;
    cin >> n;
    bool flag = false;
    vector<int> factors;
    for (int i = 4;i<=n;i++) {
        if (n % i == 0) factors.push_back(i);
    }
    for (auto &it: factors) {
        flag = isLucky(it);
        if (flag) break;
    }
    if (flag == true) cout << "YES" << "\n";
    else cout << "NO" << "\n";
    return 0;
}

