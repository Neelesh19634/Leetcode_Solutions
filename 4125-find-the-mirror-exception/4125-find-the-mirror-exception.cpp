class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
        unordered_set<int> st (nums.begin(),nums.end());
        int count=-1;
        for(auto &it:st){
            string res=to_string(it);
            reverse(res.begin(),res.end());
            int ans=stoi(res);
            auto jt = find(nums.begin(), nums.end(),ans);
            if(jt==nums.end()){
                count=it;
            }
        }

        return count;
    }
};