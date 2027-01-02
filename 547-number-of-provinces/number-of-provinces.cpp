class Solution {
public:
    void dfs(unordered_map<int,vector<int>> &adj, int u, vector<bool> &vis){
        vis[u] = true;
        for(auto &v : adj[u]){
            if(!vis[v]){
                dfs(adj, v, vis);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        unordered_map<int, vector<int>> adj; // graph made;
        vector<bool> vis(n + 1, false);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (isConnected[i][j] == 1) {
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        // now going with the DFS
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                dfs(adj, i, vis);
                count++;
            }
        }
        return count;
    }
};