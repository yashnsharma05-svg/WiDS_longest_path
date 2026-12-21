class Solution {
  public:
    vector<int> dfs(vector<vector<int>>& adj) {
        // Code here
        const int N = 1e5+5;
        vector<bool>vis(N,false);
        vector<int>ans;
        function<void(int)> go = [&](int u){
            vis[u]=true;
            ans.push_back(u);
            for(int v:adj[u]){
                if(!vis[v])go(v);
            }
        };
        go(0);
        return ans;
    }
};
