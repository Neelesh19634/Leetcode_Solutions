class Solution {
public:
    string findCommonResponse(vector<vector<string>>& res) {

        int n = res.size();

        if(n == 0) return "";

        vector<unordered_set<string>> v(n);

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < res[i].size(); j++) {
                v[i].insert(res[i][j]);
            }
        }

        int maxa = INT_MIN;
        unordered_map<string, int> mp;

        for(auto &it : v) {
            for(auto &jt : it) {
                mp[jt]++;

                if(mp[jt] > maxa) {
                    maxa = mp[jt];
                }
            }
        }

        vector<string> ans;

        for(auto &it : mp) {
            if(it.second == maxa) {
                ans.push_back(it.first);
            }
        }

        sort(ans.begin(), ans.end());

        if(ans.empty()) return "";

        return ans[0];
    }
};