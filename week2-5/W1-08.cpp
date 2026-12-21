class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n=rooms.size();
        vector<vector<int>>adj(n);
        for(int i=0;i<n;i++){
            auto room = rooms[i];
            for(int j: room){
                adj[i].push_back(j);
            }
        }
        vector<int>ans;
        vector<bool>vis(n,false);
        vis[0]=true;
        queue<int>q;
        q.push(0);
        while(!q.empty()){
            int u=q.front();
            q.pop();
            ans.push_back(u);
            for(auto v:adj[u]){
                if(!vis[v]){
                    vis[v]=true;
                    q.push(v);
                }
            }
        }
        if(ans.size()!=n)return false;
        return true;
    }
};
