#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
 
signed main()
{
    int n,m;
    cin>>n>>m;
    vector<vector<int>>adj(n+1);
    vector<int> par(n + 1, 0);
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    vector<bool>vis(n);
    vis[1]=true;
    queue<int>q;
    q.push(1);
 
    while(!q.empty()){
        int u =q.front();
        q.pop();
        for(int v :adj[u]){
            if(!vis[v]){
                vis[v] = true;
                q.push(v);
                par[v]=u;
            }
        }
    }
    if(!vis[n]){
        cout<<"IMPOSSIBLE";
        return 0;
    }
    vector<int>path;
    for(int x=n;x!=0;x=par[x]){
        path.pb(x);
    }
    reverse(path.begin(),path.end());
    cout<<path.size()<<"\n";
    for(int x:path){
        cout<<x<<" ";
    }
}
