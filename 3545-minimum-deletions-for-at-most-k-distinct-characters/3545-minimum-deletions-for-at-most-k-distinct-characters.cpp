class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> mpp(26,0);

        for(char& ch : s ){
            mpp[ch - 'a']++;
        }

        vector<int> freq;

        for(int i = 0; i < 26; i++){
            
            if(mpp[i] != 0){
                freq.push_back(mpp[i]);
            }
        }

        sort(freq.begin(),freq.end());

        if(freq.size() <= k){
            return 0;
        }
        int ans = 0;

        for(int i=0; i < freq.size()-k;i++){
            ans += freq[i];
        }

        return ans;
    }
};