#include<bits/stdc++.h>
using namespace std;
#define int long long 

vector<int> sp(vector<vector<pair<int,int>>> &adj, int src,int des) {
    int V=adj.size();
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    vector<int>dis(V,LLONG_MAX);
    vector<int>par(V,-1);
    dis[src]=0;
    pq.push({0,src});
    while(!pq.empty()){
        int u=pq.top().second;
        int d=pq.top().first;
        pq.pop();
        if(d>dis[u])continue;
        for(auto x:adj[u]){
            int v=x.first;
            int wt=x.second;
            if(dis[v]>dis[u]+wt){
                dis[v]=dis[u]+wt;
                par[v]=u;
                pq.push({dis[v],v});
            }
        }
    }
    if(dis[des]==LLONG_MAX)return {-1};
    vector<int>path;
    for(int i=des;i!=-1;i=par[i]){
        path.push_back(i);
    }
    reverse(path.begin(),path.end());
    return path;
}

signed main(){
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,int>>>adj(n+1);
    for(int i=0;i<m;i++){
        int u,v,wt;
        cin>>u>>v>>wt;
        adj[u].push_back({v,wt});
        adj[v].push_back({u,wt});
    }
    int src = 1, des = n;
    vector<int> path = sp(adj, src, des);
    for (int node : path) cout << node << " ";
    cout << endl;
}
