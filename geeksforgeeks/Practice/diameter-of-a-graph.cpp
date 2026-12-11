// Problem: Graph Diameter
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/diameter-of-a-graph/1
// Solved on: 2026-12-11T05:15:05.740Z

class Solution {

  private:
    pair<int, int> dfs(vector<vector<int>> &adj, int node, int par, int dist) {
      pair<int, int> ans = {dist, node};

      for (auto it : adj[node]) {
        if (it == par)
          continue;

        ans = max(ans, dfs(adj, it, node, dist + 1));
      }

      return ans;
    }

  public:
    int diameter(vector<vector<int>> &adj) {
      // Code here
      // 1. Start from any node (say 0) and find the farthest node A.
      // 2. Start from A and find the farthest node B.
      // 3. The distance between A and B is the diameter.
      int n = adj.size();

      auto A = dfs(adj, 0, -1, 0);
      auto B = dfs(adj, A.second, -1, 0);

      return B.first;
    }
};