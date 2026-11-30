class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        int count = -1;

        for (auto &it : st) {
            string res = to_string(it);
            reverse(res.begin(), res.end());

            int ans = stoi(res);

            if (st.find(ans) == st.end()) {
                count = it;
            }
        }

        return count;
    }
};