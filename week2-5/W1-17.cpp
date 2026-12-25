class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int>col(n,-1);
        queue<int>q;
        for(int i=0;i<n;i++){
            if(col[i]!=-1)continue;
            col[i]=0;
            q.push(i);
            while(!q.empty()){
                int u=q.front();
                q.pop();
                for(auto v:graph[u]){                    
                    if(col[v]==-1){
                        col[v]=1-col[u];
                        q.push(v);
                    }
                    else{
                        if(col[v]+col[u]!=1)return false;
                    }
                }
            }
        }
        return true;
    }
};
