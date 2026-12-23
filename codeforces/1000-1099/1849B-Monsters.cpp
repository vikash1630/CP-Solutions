// Problem: Monsters
// Platform: codeforces
// Contest: 1000
// Rating/Difficulty: 1000
// Language: C++17
// Verdict: Accepted
// URL: 
// Solved on: 2026-12-23T15:49:18.433Z

#include <bits/stdc++.h>
using namespace std;

int main()
{
    // write your code here
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int k;
        cin >> k;
        priority_queue<pair<int, int>> pq;
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
        {
            int a;
            cin >> a;
            pq.push({a, -i});
            arr[i] = a;
        }
        while (pq.size() != 0)
        {
            auto top = pq.top();
            pq.pop();
            int a = top.first - k;
            if (a <= 0)
            {
                int ind = -1 * (top.second);
                cout << ind + 1 << " ";
            }
            else {
                pq.push({a, top.second});
            }
        }
        cout << "\n";
    }
    return 0;
}
