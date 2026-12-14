class Solution {
public:
    int f(vector<vector<int>>&g,vector<vector<int>>&dp)
    {
        int m=g.size();
        int n=g[0].size();
        for(int i=0;i<n;i++)
        {
            dp[m-1][i]=g[m-1][i]==0?0:1;
        }
        int ans=0;
        for(int i=m-2;i>=0;i--)
        {
            for(int j=0;j<n;j++)
            {
                if(j>0&&j<n-1&&g[i][j] && dp[i+1][j-1]>=1&&dp[i+1][j]>=1&&dp[i+1][j+1]>=1)
                {
                    int a=min({dp[i+1][j-1],dp[i+1][j],dp[i+1][j+1]});
                    dp[i][j]=a+1;
                    ans+=a;
                }
                else if(g[i][j])
                {
                    dp[i][j]=1;
                }
            }
        }
        return ans;
    }

    int ff(vector<vector<int>>&g,vector<vector<int>>&dp)
    {
        int m=g.size();
        int n=g[0].size();
        for(int i=0;i<n;i++)
        {
            dp[0][i]=g[0][i]==0?0:1;
        }
        int ans=0;
        for(int i=1;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(j>0&&j<n-1&&g[i][j] && dp[i-1][j-1]>=1&&dp[i-1][j]>=1&&dp[i-1][j+1]>=1)
                {
                    int a=min({dp[i-1][j-1],dp[i-1][j],dp[i-1][j+1]});
                    dp[i][j]=a+1;
                    ans+=a;
                }
                else if(g[i][j])
                {
                    dp[i][j]=1;
                }
            }
        }
        return ans;
    }
    int countPyramids(vector<vector<int>>& g) {
        int i=0;
        int m=g.size();
        int n=g[0].size();
        vector<vector<int>>dp1(m,vector<int>(n,0));
        vector<vector<int>>dp2(m,vector<int>(n,0));
        return f(g,dp1)+ff(g,dp2);
    }
};