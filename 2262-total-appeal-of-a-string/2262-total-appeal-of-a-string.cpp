class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        long long ans = 0;
        vector<int> last(26,-1);

        for(int i = 0; i < n; i++){
            int idx = s[i] - 'a';
            int lastIdx = last[idx];

            int left = i - lastIdx;
            int right = n - i;

            ans += 1LL * left * right;
            last[idx] = i;
        } 

        return ans;
    }
};