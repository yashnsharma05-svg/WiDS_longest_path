#include<bits/stdc++.h>
using namespace std;

int MSTCost(vector<vector<pair<int,int>>> &adj, int src) {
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
        cost+=wt;
        for(auto x: adj[u]){
            int v=x.first;
            int w=x.second;
            if(!inMST[v])pq.push({w,v});
        }
    }
    return cost;
}

signed main(){
    int n;cin>>n;
    vector<vector<pair<int,int>>>adj(n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            int x;
            cin>>x;
            if(x!=-1){
                adj[i].push_back({j,x});
            }
        }
    }
    cout<<MSTCost(adj,0)<<"\n";
}
