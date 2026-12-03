class Solution {
public:
    vector<int> baseUnitConversions(vector<vector<int>>& con) {
        int n = con.size() + 1;
        int mod = 1e9 + 7;

        vector<vector<pair<int,int>>> adj(n);

        for(auto &it : con) {
            adj[it[0]].push_back({it[1], it[2]});
        }

        queue<pair<int,int>> q;
        vector<int> ans(n, 0);
        vector<int> vis(n, 0);

        q.push({0, 1});
        vis[0] = 1;

        while(!q.empty()) {
            auto [node, val] = q.front();
            q.pop();

            ans[node] = val;

            for(auto &it : adj[node]) {
                int newnode = it.first;
                int wt = it.second;

                if(!vis[newnode]) {
                    vis[newnode] = 1;

                    long long newval = (1LL * val * wt) % mod;

                    q.push({newnode, newval});
                }
            }
        }

        return ans;
    }
};