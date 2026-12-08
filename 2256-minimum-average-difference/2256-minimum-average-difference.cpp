class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pre(n, 0);
        pre[0] = nums[0];

        for (int i = 1; i < n; i++) {
            pre[i] = nums[i] + pre[i - 1];
        }

        long long mina = LLONG_MAX;
        int idx=0;
        for (int i = 0; i < n; i++) {
            long long k = pre[i] / (i + 1);
            long long l = 0;
            if (i != n - 1) {
                l = (pre[n - 1] - pre[i]) / (n - i - 1);
            }

            long long ans = abs(k - l);
            if(mina>ans){
                mina=ans;
                idx=i;
            }
        }

        return idx;
    }
};