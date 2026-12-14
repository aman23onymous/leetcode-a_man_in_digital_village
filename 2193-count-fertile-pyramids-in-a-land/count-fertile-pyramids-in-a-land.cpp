class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        vector<vector<int>>dp=grid,dp2=grid;
        for(int i=grid.size()-2;i>=0;i--){
            for(int j=1;j<grid[0].size()-1;j++){
                if(grid[i][j] and grid[i+1][j]) dp[i][j]=(1+min(dp[i+1][j-1],dp[i+1][j+1]));
            }
        }
        int k=0;
        for(auto x:dp){
            for(auto y:x){
                if(y>1) k += (y-1);
            }
        }
        for(int i=1;i<grid.size();i++){
            for(int j=1;j<grid[0].size()-1;j++){
                if(grid[i][j] and grid[i-1][j]) dp2[i][j]=(1+min(dp2[i-1][j-1],dp2[i-1][j+1]));
            }
        }
        for(auto x:dp2){
            for(auto y:x){
                if(y>1) k += (y-1);
            }
        }
        return k;
    }
};