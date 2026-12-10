class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int  n =nums.size();
        unordered_map<int,int> mpp;
        for(int i=0;i<n;i++){
            mpp[nums[i]] = i;
        }
        
        int  m = operations.size();
        for(int i=0;i<m;i++){
            int val = operations[i][0];
            int reval = operations[i][1];
            if(mpp.find(val) != mpp.end()){
                mpp[reval] = mpp[val];
                nums[mpp[val]] = reval;
               
            }
        }

        return nums;
    }
};