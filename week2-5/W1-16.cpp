class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size(),n=grid[0].size();
        int fresh=0;
        queue<pair<int,int>>q;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
                else if(grid[i][j]==1)fresh++;
            }
        }
        int dx[4]={-1,0,0,1};
        int dy[4]={0,1,-1,0};
        int minutes=0;
        while(!q.empty()&&fresh>0){
            int sz=q.size();
            minutes++;
            while(sz--){
                auto [x,y]=q.front();
                q.pop();
                for(int k=0;k<4;k++){
                    int nx=x+dx[k];
                    int ny=y+dy[k];
                    if(nx<0||ny<0||nx>=m||ny>=n)continue;
                    if(grid[nx][ny]!=1)continue;
                    grid[nx][ny]=2;
                    q.push({nx,ny});
                    fresh--;
                }
            }
        }
        if(fresh>0)return -1;
        return minutes;
    }
};
