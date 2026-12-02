class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int x){
        if(parent[x] == x){
            return x;
        }

        return parent[x] = find(parent[x]);
    }

    void Union(int x, int y){
        int parent_x = find(x);
        int parent_y = find(y);

        if(parent_x == parent_y)
            return;
        
        if(rank[parent_x] > rank[parent_y]){
            parent[parent_y] = parent_x;
        }
        else if(rank[parent_x] < rank[parent_y]){
            parent[parent_x] = parent_y;
        }
        else{
            parent[parent_x] = parent_y;
            rank[parent_y]++;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n,0);
        rank.resize(n,0);
        
        for(int i=0;i<n;i++){
            parent[i] = i;
        }

        for(auto&p : pairs){
            Union(p[0],p[1]);
        }

        unordered_map<int,vector<int>> mpp;

        for(int i=0;i<n;i++){
            mpp[find(i)].push_back(i);
        }

        for(auto& [root,indices] : mpp){
            string chars;
            for(int idx:indices){
                chars += s[idx];
            }

            sort(chars.begin(),chars.end());

            for(int k=0;k<indices.size();k++){
                s[indices[k]] = chars[k];
            }
        }

        return s;
    }
};