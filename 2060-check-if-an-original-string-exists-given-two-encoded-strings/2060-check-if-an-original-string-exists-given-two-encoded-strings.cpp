class Solution {
public:
    int memo[41][41][1999];
    int n,m;
    
    bool solve(int i, int j, int diff, string& s1, string& s2){
        if(i == n && j == m ){
            return diff == 0;
        }

        if(memo[i][j][diff + 999] != -1){
            return memo[i][j][diff+999];
        }

        if(i < n && isdigit(s1[i])){
            int num = 0;
            for(int k = i; k < n && k < i+3 && isdigit(s1[k]); k++){
                num = num * 10 + (s1[k] - '0');
                if(solve(k + 1, j, diff + num, s1,s2)){
                    return memo[i][j][diff + 999] = true;
                }
            }
        }

        if(j < m && isdigit(s2[j])){
            int num = 0;
            for(int k = j; k < m && k < j+3 && isdigit(s2[k]); k++){
                num = num * 10 + (s2[k] - '0');
                if(solve(i, k + 1, diff - num, s1,s2)){
                    return memo[i][j][diff + 999] = true;
                }
            }
        }

        if(diff > 0 && j < m && isalpha(s2[j])){
            if(solve(i, j + 1, diff - 1, s1, s2)){
                return memo[i][j][diff + 999] = true;
            }
        }

        if(diff < 0 && i < n && isalpha(s1[i])){
            if(solve(i + 1, j , diff + 1, s1, s2)){
                return memo[i][j][diff + 999] = true;
            }
        }

        if(diff == 0 && j < m && i < n && s1[i] == s2[j]){
            if(solve(i + 1, j + 1, diff , s1, s2)){
                return memo[i][j][diff + 999] = true;
            }
        }

        return memo[i][j][diff  + 999] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        memset(memo, -1, sizeof(memo));
        n = s1.size();
        m = s2.size();
        return solve(0,0,0,s1,s2);
    }
};