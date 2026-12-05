class Solution {
public:
    vector<int> prisonAfterNDays(vector<int>& cells, int n) {
        int day=0;
        unordered_map<string,int> mp;
        while(day<n){
            string res="";
            for(auto &it:cells){
                res+=to_string(it);
            }

            if(mp.find(res)!=mp.end()){
                int cl=day-mp[res];
                int rm=(n-day)%cl;
                n=day+rm;

                mp.clear();
            }else {
                mp[res]=day;
            }
             if(day==n) break;

            vector<int> temp(8,0);
            for(int i=1;i<7;i++){
                temp[i]=cells[i-1]==cells[i+1]?1:0;
            }
            cells=temp;
            day++;
        }
        return cells;
    }
};