class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        
        vector<int>out(n+1,0),in(n+1,0);
        for(auto T:trust){
            out[T[0]]++;
            in[T[1]]++;
        }
        for(int i=1;i<=n;i++){
            if(out[i]==0 && in[i]==n-1)return i;
        }
        return -1;
    }
};
