class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for(char& ch:s){
            if(! st.empty()){
                int diff = abs(st.top() - ch);
                if(diff == 1 || diff == 25){
                    st.pop();
                    continue;
                }
            }

            st.push(ch);
            
        }

        string ans ="";

        while(! st.empty()){
            char ch = st.top();
            st.pop();
            ans += ch;
            
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};