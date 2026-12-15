// Problem: 75 DAYS GFG POTD CHALLENGE DAY 56
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/level-of-nodes-1587115620/1
// Solved on: 2026-12-15T06:35:37.048Z

class Solution {
  public:
    int nodeLevel(vector<vector<int>>& adj, int x) {
        int n = adj.size();

        vector<int> vis(n, 0);
        queue<pair<int, int>> q;

        q.push({0, 0});
        vis[0] = 1;

        while (!q.empty()) {
            auto [node, level] = q.front();
            q.pop();

            if (node == x) return level;

            for (int nei : adj[node]) {
                if (!vis[nei]) {
                    vis[nei] = 1;
                    q.push({nei, level + 1});
                }
            }
        }

        return -1;
    }
};