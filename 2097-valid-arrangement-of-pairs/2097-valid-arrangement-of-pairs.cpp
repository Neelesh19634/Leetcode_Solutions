class Solution {
    int findmaxa(vector<vector<int>>& p) {
        int maxa = INT_MIN;
        for (auto& it : p) {
            maxa = max({maxa, it[0], it[1]});
        }

        return maxa;
    }
    void dfs(unordered_map<int, vector<int>>& adj, int node,
             vector<int>& path) {

        while (!adj[node].empty()) {

            int next = adj[node].back();
            adj[node].pop_back();

            dfs(adj, next, path);
        }

        path.push_back(node);
    }

public:
    vector<vector<int>> validArrangement(vector<vector<int>>& p) {

        int n = findmaxa(p);
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> indegree, outdegree;
        for (auto& it : p) {
            adj[it[0]].push_back(it[1]);
            indegree[it[1]]++;
            outdegree[it[0]]++;
        }

        int start = p[0][0];

        for (auto& it : outdegree) {
            int node = it.first;

            if (outdegree[node] - indegree[node] == 1) {
                start = node;
                break;
            }
        }

        vector<int> path;
        dfs(adj, start, path);
        reverse(path.begin(), path.end());

        vector<vector<int>> ans;

        for (int i = 0; i < path.size() - 1; i++) {
            ans.push_back({path[i], path[i + 1]});
        }

        return ans;
    }
};
