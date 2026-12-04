class Solution {
public:
    bool checkTwoChessboards(string co1, string co2) {
        
        int c=co1[0]-'a';
        int r=co1[1]-'0';

        int c1=co2[0]-'a';
        int r2=co2[1]-'0';


        return (c+r) %2==(c1+r2)%2;
    }
};