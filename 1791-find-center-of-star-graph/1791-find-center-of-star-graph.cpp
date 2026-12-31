class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();

        vector<vector<int>> adj(n + 2);

        for(int j = 0; j < n; j++) {
            int u = edges[j][0];
            int v = edges[j][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        for(int j = 1; j <= n + 1; j++) {
            if(adj[j].size() == n) {
                return j;
            }
        }

        return 0;
    }
};