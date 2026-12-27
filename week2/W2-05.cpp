class Solution {
public:
    vector<int> minimumTime(int n, vector<vector<int>>& edges, vector<int>& disappear) {
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        vector<vector<pair<int,int>>>adj(n);
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            int wt=edges[i][2];
            adj[u].push_back({v,wt});
            adj[v].push_back({u,wt});
        }
        vector<int>dis(n,INT_MAX);
        vector<int>answer(n);
        dis[0]=0;
        pq.push({0,0});
        while(!pq.empty()){
            int u=pq.top().second;
            int d=pq.top().first;
            pq.pop();
            if(d>dis[u])continue;
            for(auto x:adj[u]){
                int v=x.first;
                int wt=x.second;
                if(dis[v]>dis[u]+wt && disappear[v]>dis[u]+wt){
                    dis[v]=dis[u]+wt;
                    pq.push({dis[v],v});
                }
            }
        }
        for(int i=0;i<n;i++){
            if(dis[i]==INT_MAX)answer[i]=-1;
            else answer[i]=dis[i];
        }
        return answer;
    }
};
