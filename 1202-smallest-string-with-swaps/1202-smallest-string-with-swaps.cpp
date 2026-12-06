class Solution {
    vector<int> parent,rank;
    int findp(int i)
    {
        if(i==parent[i]) return i;
        return parent[i]=findp(parent[i]);
    }

    void dsu(int i,int j){
        int pi=findp(i);
        int pj=findp(j);
        if(pi==pj)  return;

        if(rank[pi]<rank[pj]){
            parent[pi]=pj;
        }else if(rank[pj]<rank[pi]){
            parent[pj]=pi;
        }else{
            parent[pi]=pj;
            rank[pj]++;
        }
    }
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        parent.resize(n,0);
        rank.resize(n,0);

        for(int i=0;i<n;i++) parent[i]=i;

        for(auto &it:pairs){
            dsu(it[0],it[1]);
        }

        unordered_map<int,vector<int>> mp;

        for(int i=0;i<n;i++){
            int up=findp(i);
            mp[up].push_back(i);
        }

        for(auto &[root,idx]:mp){
            string res="";
            for(auto &it:idx){
                res+=s[it];
            }

            sort(res.begin(),res.end());

            for(int k=0;k<idx.size();k++){
                int mpidx=idx[k];
                s[mpidx]=res[k];
            }
        }

        return s;
    }
};