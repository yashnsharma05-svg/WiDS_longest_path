class Solution {
  public:
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        int n=adj.size();
        vector<bool>vis(n,false);
        for(int i=0;i<n;i++){
            if(vis[i])continue;
            queue<pair<int,int>>q;
            q.push({i,-1});
            vis[i]=true;
            while(!q.empty()){
                auto [u,par]=q.front();
                q.pop();
                for(int v:adj[u]){
                    if(!vis[v]){
                        vis[v]=true;
                        q.push({v,u});
                    }else if(v!=par)return true;
                }
            }
        }
        return false;
    }
};
