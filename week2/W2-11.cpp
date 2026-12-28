#include<bits/stdc++.h>
using namespace std;

vector<int> dijkstra(vector<vector<pair<int,int>>> &adj, int src) {
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;   // {distance, node}
    vector<int> dis(adj.size(), INT_MAX);
    dis[src] = 0;
    pq.push({0, src});
    while (!pq.empty()) {
        int d = pq.top().first;
        int u = pq.top().second;
        pq.pop();
        if (d > dis[u]) continue;
        for (auto x : adj[u]) {
            int v = x.first;
            int wt = x.second;
            if (d + wt < dis[v]) {
                dis[v] = d + wt;
                pq.push({dis[v], v});
            }
        }
    }
    return dis;
}

int main() {
    int n;
    cin >> n;
    vector<vector<pair<int,int>>> adj(n);
    for (int i = 0; i < n; i++) {
        int u, k;
        cin >> u >> k;
        for (int j = 0; j < k; j++) {
            int v, c;
            cin >> v >> c;
            adj[u].push_back({v, c});      // directed edge only
        }
    }
    vector<int> dis = dijkstra(adj, 0);
    for (int i = 0; i < n; i++) {
        cout << i << " " << dis[i] << endl;
    }
}
