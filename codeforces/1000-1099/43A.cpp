// Problem: 43A Football
// Platform: codeforces
// Contest: 1000
// Rating/Difficulty: 1000
// Language: C++17
// Verdict: Accepted
// URL: 
// Solved on: 2026-12-20T17:47:35.472Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    // write your code here
    int n;
    string t1 = "";
    string t2 = "";
    int s1 = 0;
    int s2 = 0;
    cin >> n;
    while (n--) {
        string a;
        cin >> a;
        if (t1 == "" && t2 == "" ) {
            t1 = a;
            s1++;
        }
        else if (t1 == a) {
            s1++;
        }
        else {
            t2 = a;
            s2++;
        }
    }
    if (s1 > s2) cout << t1 << "\n";
    else cout << t2 << "\n";
    return 0;
}

