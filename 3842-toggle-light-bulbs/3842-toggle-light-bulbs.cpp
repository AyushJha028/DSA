class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        set<int> st;

        for(auto& bulb : bulbs){
            if(!st.empty() && st.find(bulb) != st.end()){
                st.erase(bulb);
            }
            else{
                st.insert(bulb);
            }
            
        }

        vector<int> ans;
        for(auto& it: st){
            ans.push_back(it);
        }

        return ans;
    }
};