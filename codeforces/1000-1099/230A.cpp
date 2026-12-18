// Problem: 230A- Dragons
// Platform: codeforces
// Contest: 1000
// Rating/Difficulty: 1000
// Language: C++17
// Verdict: Accepted
// URL: 
// Solved on: 2026-12-18T12:48:57.386Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    // write your code here
    int n, s;
    cin >> s >> n;
    vector<vector<int>> arr(n, vector<int>(2, 0));
    for (int i = 0;i<n;i++) {
        int a, b;
        cin >> a >> b;
        arr[i][0] = a;
        arr[i][1] = b;
    }
    sort(arr.begin(), arr.end());
    for (int i = 0;i<n;i++) {
        int a = arr[i][0];
        if (s < a) {
            cout << "NO" << "\n";
            return 0;
        }
        s += arr[i][1];
    }
    cout << "YES" << "\n";
    return 0;
}

