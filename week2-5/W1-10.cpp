class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        vector<bool>vis(n,false);
        int c=0;
        queue<int>q;
        for(int i=0;i<n;i++){
            if(vis[i])continue;
            c++;
            vis[i]=true;
            q.push(i);
            while(!q.empty()){
                int u=q.front();
                q.pop();
                for(int v=0;v<n;v++){
                    if(!vis[v]&&isConnected[u][v]==1){
                        vis[v]=true;
                        q.push(v);
                    }
                }
            }
        }
        return c;
    }
};
