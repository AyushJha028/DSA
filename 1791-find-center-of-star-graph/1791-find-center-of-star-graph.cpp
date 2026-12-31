class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mpp;

        for(auto& edge : edges){
            int u = edge[0];
            int v = edge[1];

            mpp[u]++;
            mpp[v]++;

            if(mpp[u] > 1){
                return u;
            }

            if(mpp[v] > 1){
                return v;
            }
        }

        return -1;
    }
};