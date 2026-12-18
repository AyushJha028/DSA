class Solution {
public:
    typedef long long ll;
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<ll> prefixNums(n), prefixCost(n);

        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];

        for(int i=1;i<n;i++){
            prefixNums[i] = prefixNums[i-1] + nums[i];
            prefixCost[i] = prefixCost[i-1] + cost[i];
        }

        ll dp[1001];
        dp[n] = 0;

        for(int l=n-1; l >= 0;l--){
            ll costBefore = (l > 0) ? prefixCost[l-1] : 0;
            ll remainingCost = prefixCost[n-1] - costBefore;

            ll best = LLONG_MAX;
            for(int r =l;r<n;r++){
                ll subarrayCost = prefixCost[r] - costBefore;

                ll currentCost = prefixNums[r] * subarrayCost + k * remainingCost;

                best = min(best, currentCost + dp[r+1]);
            }

            dp[l] = best;
        }

        return dp[0];
    }
};