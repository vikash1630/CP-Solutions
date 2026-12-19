// Problem: cAPS lOCK
// Platform: codeforces
// Contest: 1000
// Rating/Difficulty: 1000
// Language: C++17
// Verdict: Accepted
// URL: 
// Solved on: 2026-12-19T18:07:05.087Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    // write your code here
    string str;
    cin >> str;
    int n = str.size();
    string ans = "";
    bool change = true;
    for (int i = 0;i<n;i++) {
        if (i == 0) {
            if ((str[i] >= 'A' && str[i] <= 'Z')) {
                ans += str[i] - 'A' + 'a';
            }
            else {
                ans += str[i] - 'a' + 'A';
            }
        }
        else if ((str[i] >= 'A' && str[i] <= 'Z')) {
            ans += str[i] - 'A' + 'a';
        }
        else {
            change = false;
        }
        if (change == false) break;
    }
    if (change == false) cout << str << "\n";
    else cout << ans << "\n";
    return 0;
}

