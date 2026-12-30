class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mpp;

        for(auto& st : arr){
            mpp[st]++;
        }

        int count = 0;
       for(auto& st : arr){
            if(mpp[st] == 1){
                count++;
            }
            if(count == k){
                return st;
            }
       }

       return "";
    }
};