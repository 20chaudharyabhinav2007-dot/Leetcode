class Solution {
public:
    int ans = 0;

    void dfs(int node, int parent, vector<vector<pair<int,int>>>& adj) {
        for (auto it : adj[node]) {
            int next = it.first;
            int direction = it.second;

            if (next == parent)
                continue;

            ans += direction;

            dfs(next, node, adj);
        }
    }

    int minReorder(int n, vector<vector<int>>& connections) {
        vector<vector<pair<int,int>>> adj(n);

        for (auto it : connections) {
            int u = it[0];
            int v = it[1];

            adj[u].push_back({v, 1});
            adj[v].push_back({u, 0});
        }

        dfs(0, -1, adj);

        return ans;
    }
};