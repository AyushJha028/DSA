class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        vector<int> vals;

        for(auto& ch : s){
            if(ch >= '0' && ch <= '9'){
                vals.push_back(ch-'0');
            }
        }
        if(vals.size() == 0 || vals.size() == 1){
            return -1;
        }
        
        int large = vals[0];
        int ans = -1;
        for(int i = 0; i < vals.size(); i++){
            if(vals[i] > large){
                ans = large;
                large = vals[i];
            }
            else if(vals[i] < large && vals[i] >ans){
                ans= vals[i];
            }
        }

        return ans;
    }
};