// Problem: Flipping Game
// Platform: codeforces
// Contest: 1200
// Rating/Difficulty: 1200
// Language: C++17
// Verdict: Accepted
// URL: 
// Solved on: 2026-12-15T06:33:48.828Z

#include <bits/stdc++.h>
using namespace std;

int solve(vector<int> &arr, int n, int i, int j) {
    int cnt1 = 0;
    int cnt2 = 0;
    for (int x = i;x<=j;x++) {
        if (arr[x]) cnt1++;
        else cnt2++;
    }
    return max(cnt1, cnt2);
}

int rem_ones(vector<int> &arr, int j, int n) {
    int cnt = 0;
    for (int i = j + 1;i<n;i++) if (arr[i]) cnt++;
    return cnt;
}
int main() {
    // write your code here
    int n;
    cin >> n;
    vector<int> arr(n, 0);
    
    int cnt_ones = 0;
    for (int i = 0;i<n;i++) {
        cin >> arr[i];
        if (arr[i]) cnt_ones++;
    }
    if (cnt_ones == n) {
        cout << n - 1 << "\n";
        return 0;
    }

    cnt_ones = 0;
    int ans = INT_MIN;
    for (int i = 0;i<n;i++) {
        for (int j = i;j<n;j++) {
            int cnt = cnt_ones + solve(arr, n, i, j) + rem_ones(arr, j, n);
            ans = max(cnt, ans);
        }
        if (arr[i] == 1) cnt_ones++;
    }
    cout << ans << "\n";
    return 0;
}

