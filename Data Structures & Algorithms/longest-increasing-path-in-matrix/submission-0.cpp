class Solution {
public:
    int dfs(int r, int c, vector<vector<int>>& matrix, vector<vector<int>>& dp){
        if(dp[r][c] != 0) return dp[r][c];

        int n = matrix.size();
        int m = matrix[0].size();

        int dr[] = {0,0,-1,1};
        int dc[] = {-1,1,0,0};

        int ans = 1;

        for(int i=0; i<4; i++){
            int nr = r + dr[i];
            int nc = c + dc[i];

            if(nr>=0 && nr<n && nc>=0 && nc<m && matrix[nr][nc] > matrix[r][c]){
                ans = max(ans, 1 + dfs(nr, nc, matrix, dp));
            }
        }

        return dp[r][c] = ans;
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> dp(n, vector<int>(m,0));
        
        int ans = 1;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                ans = max(ans, dfs(i,j, matrix, dp));
            }
        }

        return ans;
    }
};
