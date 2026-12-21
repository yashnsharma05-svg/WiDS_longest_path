class Solution {
public:
    void dfs(int i,int j,vector<vector<bool>>&vis,vector<vector<int>>& grid,int n,int m,int &c){
            if(i<0||i>=n||j<0||j>=m||vis[i][j]||grid[i][j]!=1)return;
            vis[i][j]=true;
            c++;
            dfs(i-1,j,vis,grid,n,m,c);
            dfs(i,j+1,vis,grid,n,m,c);
            dfs(i,j-1,vis,grid,n,m,c);
            dfs(i+1,j,vis,grid,n,m,c);
        }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m1=0,c=0;
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<bool>>vis(n,vector<bool>(m,false));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                c=0;
                if(!vis[i][j]&&grid[i][j]==1){
                    dfs(i,j,vis,grid,n,m,c);
                    m1=max(m1,c);
                }
            }
        }
        return m1;
    }
};
