class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n=points.size();
        vector<vector<pair<int,int>>>adj(n);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i!=j){
                    int x1=points[i][0];
                    int y1=points[i][1];
                    int x2=points[j][0];
                    int y2=points[j][1];
                    int dis=abs(x2-x1)+abs(y2-y1);
                    adj[i].push_back({j,dis});
                }
            }
        }
        vector<bool>inMST(n,false);
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        pq.push({0,0});
        int cost=0;
        while(!pq.empty()){
            int u=pq.top().second;
            int wt=pq.top().first;
            pq.pop();
            if(inMST[u])continue;
            inMST[u]=true;
            cost+=wt;
            for(auto x:adj[u]){
                int v=x.first;
                int w=x.second;
                if(!inMST[v])pq.push({w,v});
            }
        }
        return cost;
    }
};
