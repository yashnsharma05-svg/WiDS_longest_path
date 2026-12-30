class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n=text1.length(),m=text2.length();
        vector<vector<int>>L(n+1,vector<int>(m+1,0));
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(text1[i-1]==text2[j-1]){
                    L[i][j]=L[i-1][j-1]+1;
                }
                else{
                    L[i][j]=max(L[i-1][j],L[i][j-1]);
                }
            }
        }
        return L[n][m];
    }
};
