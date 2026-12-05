class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for(auto &it:s){
            
            if(st.empty() || (abs(it - st.top()) != 1 && abs(it - st.top()) != 25 )){
                st.push(it);
            }else{
                st.pop();
            }
        }

        if(st.empty()) return "";
        string res="";
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());

        return res;
    }
};