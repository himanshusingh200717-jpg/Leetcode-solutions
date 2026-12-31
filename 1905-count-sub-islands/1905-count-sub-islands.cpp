class Solution {
public:
int m,n;
bool dfs(vector<vector<int>>&grid1,vector<vector<int>>&grid2,int i,int j){
    if(i<0||i>=m||j<0||j>=n||grid2[i][j]!=1)return true;
    grid2[i][j]=-1;
    bool result=(grid1[i][j]==1);
    result=result&dfs(grid1,grid2,i+1,j);
    result=result&dfs(grid1,grid2,i,j+1);
    result=result&dfs(grid1,grid2,i-1,j);
    result=result&dfs(grid1,grid2,i,j-1);
    return result;

}
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        m=grid2.size();
        n=grid2[0].size();
        int islands=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid2[i][j]==1&&dfs(grid1,grid2,i,j)){
                    islands++;
                }
            }
        }
        return islands;
    }
};