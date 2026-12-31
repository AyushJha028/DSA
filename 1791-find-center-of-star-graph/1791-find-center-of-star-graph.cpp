class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int> val(1e5+1,0);

        for(auto& edge : edges){
            int u = edge[0];
            int v = edge[1];

            val[u]++;
            val[v]++;

            if(val[u] > 1){
                return u;
            }

            if(val[v] > 1){
                return v;
            }
        }

        return -1;
    }
};