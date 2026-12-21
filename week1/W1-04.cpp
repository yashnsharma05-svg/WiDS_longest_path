class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<int>ans;
        vector<bool>vis(n,false);
        for(auto edge:edges){
            int u=edge[0];
            int v=edge[1];
            vis[v]=true;
        }
        for(int i=0;i<n;i++){
            if(vis[i]==0){
                ans.push_back(i);
            }
        }
        return ans;
    }
};
