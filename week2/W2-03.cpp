class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n=heights.size();
        int m=heights[0].size();
        int dx[4]={-1,0,0,1};
        int dy[4]={0,1,-1,0};
        vector<vector<pair<int,int>>>adj(n*m);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                for(int k=0;k<4;k++){
                    if(i+dx[k]<0||i+dx[k]>=n||j+dy[k]<0||j+dy[k]>=m)continue;
                    int ni=i+dx[k];
                    int nj=j+dy[k];
                    int u=i*m+j;
                    int v=ni*m+nj;
                    int wt = abs(heights[i][j]-heights[ni][nj]);
                    adj[u].push_back({v, wt});
                }
            }
        }
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        pq.push({0,0});
        vector<int>dis(n*m,INT_MAX);
        dis[0]=0;
        while(!pq.empty()){
            int u=pq.top().second;
            int d=pq.top().first;
            pq.pop();
            if(d>dis[u])continue;
            for(auto x:adj[u]){
                int v=x.first;
                int wt=x.second;
                int effort=max(d,wt);
                if(effort<dis[v]){
                    dis[v]=effort;
                    pq.push({effort,v});
                }
            }
        }
        return dis[n*m-1];
    }
};
