class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        vector<bool> arr(101,false);
        
        for(auto& bulb : bulbs){
            arr[bulb] = !arr[bulb];
        }

        vector<int> ans;

        for(int i = 0; i < 101;i++){
            if(arr[i]){
                ans.push_back(i);
            }
        }

        return ans;
    }
};