class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int maxi = INT_MIN;
        int second_max = INT_MIN;

        for(int i=0;i<n;i++){
            if(abs(nums[i]) > maxi){
                second_max = maxi;
                maxi = abs(nums[i]);
            }
            else if(abs(nums[i]) > second_max){
                second_max = abs(nums[i]);
            } 
        }

        return 1LL  * maxi * second_max * 1e5;
    }
};