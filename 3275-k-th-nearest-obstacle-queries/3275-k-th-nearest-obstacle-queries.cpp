class Solution {
public:
    vector<int> resultsArray(vector<vector<int>>& query, int k) {

        priority_queue<int> q;
        vector<int> ans;

        for (auto& it : query) {

            int r = it[0];
            int c = it[1];

            int dis = abs(r) + abs(c);

            q.push(dis);

            if (q.size() > k) {
                q.pop();
            }

            if (q.size() < k) {
                ans.push_back(-1);
            }
            else {
                ans.push_back(q.top());
            }
        }

        return ans;
    }
};