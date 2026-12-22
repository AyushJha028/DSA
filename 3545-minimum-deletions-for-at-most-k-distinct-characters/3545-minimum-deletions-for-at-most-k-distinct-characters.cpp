class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> mpp(26,0);

        for(char& ch : s ){
            mpp[ch - 'a']++;
        }

        int ans = 0;

        sort(mpp.begin(), mpp.end());

        for(int i = 0;i < mpp.size() - k; i++){
            ans += mpp[i];
        }

        return ans;
    }
};