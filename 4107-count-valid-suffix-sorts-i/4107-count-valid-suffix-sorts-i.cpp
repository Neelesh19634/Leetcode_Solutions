class Solution {
public:
    int countSuffix(vector<int>& nums, vector<int>& target) {
        int n = nums.size();

        unordered_map<int, int> mp;

        for (int x : nums) mp[x]++;
        for (int x : target) mp[x]--;

        for (auto& [x, cnt] : mp) {
            if (cnt != 0) return 0;
        }

        vector<bool> prefixSame(n + 1, true);
        vector<bool> suffixSorted(n + 1, true);

       
        for (int i = 1; i <= n; i++) {
            prefixSame[i] = prefixSame[i - 1] && (nums[i - 1] == target[i - 1]);
        }

        
        for (int i = n - 1; i >= 0; i--) {
            suffixSorted[i] = suffixSorted[i + 1];

            if (i < n - 1 && target[i] < target[i + 1]) {
                suffixSorted[i] = false;
            }
        }

        int count = 0;

        for (int i = 0; i < n; i++) {
            if (prefixSame[i] && suffixSorted[i]) {
                count++;
            }
        }

        return count;
    }
};