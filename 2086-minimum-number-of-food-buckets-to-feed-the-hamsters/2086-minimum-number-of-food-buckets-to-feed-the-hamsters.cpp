class Solution {
public:
    int minimumBuckets(string h) {
        int n=h.size();
        int l=0;
        int count=0;
        while(l<n){
            if(h[l]=='H'){
                if(l>0 && h[l-1]=='B'){

                    l++;
                }else if(l+1<n && h[l+1]=='.'){
                    h[l+1] = 'B';
                    count++;
                    l+=2;
                }else if(l>0 && h[l-1]=='.'){
                    h[l-1]='B';
                    count++;
                    l++;
                }else{
                    return -1;
                }
            }else{
                l++;
            }
        }

        return count;
    }
};