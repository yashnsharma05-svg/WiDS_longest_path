class Solution {
  public:
    vector<int> bfs(vector<vector<int>> &adj) {
        // code here
        const int N=1e5+5;
        vector<bool>vis(N,false);
        vector<int>ans;
        queue<int>q;
        q.push(0);
        vis[0]=true;
        while(!q.empty()){
            int u=q.front();
            q.pop();
            ans.push_back(u);
            for(int v: adj[u]){
                if(!vis[v]){
                    vis[v]=true;
                    q.push(v);
                }
            }
        }
        return ans;
    }
};
