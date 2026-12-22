// Problem: A_Elephant
// Platform: codeforces
// Contest: 800
// Rating/Difficulty: 800
// Language: C++17
// Verdict: Accepted
// URL: 
// Solved on: 2026-12-22T18:07:20.341Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    // write your code here
    int n;
    cin >> n;
    int score = 0;
    score = n / 5;
    if (n % 5 != 0) score++;
    cout << score << "\n";
    return 0;
}

