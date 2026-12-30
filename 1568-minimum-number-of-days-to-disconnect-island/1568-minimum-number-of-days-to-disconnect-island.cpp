class Solution {
public:
int m,n;
void dfs(vector<vector<int>>& grid,int i,int j,vector<vector<bool>>&vis){
    if(i<0||i>=m||j<0||j>=n||grid[i][j]==0||vis[i][j])
    return ;
    vis[i][j]=1;
    dfs(grid,i+1,j,vis);
    dfs(grid,i,j+1,vis);
    dfs(grid,i-1,j,vis);
    dfs(grid,i,j-1,vis);

}
int numberofislands(vector<vector<int>>& grid){
    vector<vector<bool>>vis(m,vector<bool>(n,0));
    int islands=0;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(grid[i][j]==1&&!vis[i][j]){
                dfs(grid,i,j,vis);
                islands++;
            }
        }
    }
    return islands;

}
    int minDays(vector<vector<int>>& grid) {
        m=grid.size();
        n=grid[0].size();
        int islands=numberofislands(grid);
        if(islands>1||islands==0)return 0;
        else
        {
             for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    grid[i][j]=0;
                    islands=numberofislands(grid);
                    if(islands>1||islands==0)return 1;
                    grid[i][j]=1;
                }
            }
        }
            
        }
        return 2;
       
    }
};