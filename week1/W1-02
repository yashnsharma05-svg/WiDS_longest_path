class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        const int N=1e5+5;
        vector<vector<int>>adj(N);
        for(auto &edge : edges){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        for(int i=0;i<adj.size();i++){
            if(adj[i].size()==edges.size()){
                return i;
            }
        }
        return -1;
    }
};
