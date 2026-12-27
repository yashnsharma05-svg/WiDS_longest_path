class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        const int M=1e9+7;
        vector<vector<pair<int,int>>>adj(n);
        for(int i=0;i<roads.size();i++){
            int u=roads[i][0];
            int v=roads[i][1];
            int time=roads[i][2];
            adj[u].push_back({v,time});
            adj[v].push_back({u,time});
        }
        priority_queue<pair<long long,int>, vector<pair<long long,int>>, greater<pair<long long,int>>> pq;
        vector<long long>dis(n,LLONG_MAX);
        vector<long long>ways(n,0);
        ways[0]=1;
        dis[0]=0;
        pq.push({0,0});
        long long ans=1;
        while(!pq.empty()){
            long long d=pq.top().first;
            long long u=pq.top().second;
            pq.pop();
            if(dis[u]<d)continue;
            for(auto x:adj[u]){
                long long v=x.first;
                long long wt=x.second;
                if(dis[v]>dis[u]+wt){
                    dis[v]=dis[u]+wt;
                    pq.push({dis[v],v});
                    ways[v]=ways[u];
                }
                else if(dis[v]==dis[u]+wt){
                    ways[v]=(ways[u]+ways[v])%M;
                }
            }
        }
        return ways[n-1];
    }
};
