#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<vector<pair<int,int>>> adj(n);       // {neighbour, weight}

    for(int i=0;i<n;i++){
        int u,k;
        cin>>u>>k;
        for(int j=0;j<k;j++){
            int v,c;
            cin>>v>>c;
            adj[u].push_back({v,c});            // directed: only u -> v
        }
    }

    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    vector<int> dis(n,INT_MAX);
    dis[0]=0;
    pq.push({0,0});                             // {distance, node}

    while(!pq.empty()){
        auto [d,u]=pq.top();
        pq.pop();
        if(d>dis[u])continue;

        for(auto [v,wt]:adj[u]){
            if(d+wt<dis[v]){
                dis[v]=d+wt;
                pq.push({dis[v],v});
            }
        }
    }

    for(int i=0;i<n;i++){
        cout<<i<<" "<<dis[i]<<"\n";
    }
}
