#include<bits/stdc++.h>
using namespace std;
#define int long long

int MaxCost(vector<vector<pair<int,int>>> &adj, int src) {
    int V=adj.size();
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    vector<bool>inMST(V,false);
    int cost=0;
    pq.push({0,src});
    while(!pq.empty()){
        int u=pq.top().second;
        int wt=pq.top().first;
        pq.pop();
        if(inMST[u])continue;
        inMST[u]=true;
        if(wt>0)cost+=wt;
        for(auto x:adj[u]){
            int v=x.first;
            int w=x.second;
            if(!inMST[v])pq.push({w,v});
        }
    }
    return cost;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    int m;cin>>m;
    vector<vector<pair<int,int>>>adj(n+1);
    int ans=0;
    for(int i=0;i<m;i++){
        int x,y;
        cin>>x>>y;
        int wt;
        cin>>wt;
        adj[x].push_back({y,wt});
        adj[y].push_back({x,wt});
        if(wt>0)ans+=wt;
    }
    int src=1;
    int c=MaxCost(adj,src);
    cout<<(ans-c)<<"\n";
}
