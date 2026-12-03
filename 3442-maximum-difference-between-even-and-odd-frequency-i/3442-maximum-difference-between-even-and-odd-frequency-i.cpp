class Solution {
public:
    int maxDifference(string s) {
        int n=s.size();
        unordered_map<int,int> mp;
        for(auto &it:s){
            mp[it]++;
        }

        int maxa=INT_MIN;
        int mina=INT_MAX;
        
        for(auto &it:mp){
            if((it.second)%2==1 ) maxa=max(maxa,it.second);
            else mina =min(mina,it.second);
            
        }
        return maxa-mina;

    }
};