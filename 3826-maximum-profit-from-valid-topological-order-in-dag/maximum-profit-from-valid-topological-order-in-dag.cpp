class Solution {
public:
    int dp[1<<22];

    int solve(int m,int n,vector<int>& ind,unordered_map<int,vector<int>>& adj,vector<int>& score) {
        if(m==(1<<n)-1) return 0;
        if(dp[m]!=-1) return dp[m];
        int pos=__builtin_popcount(m)+1;
        int best=0;
        for(int i=0;i<n;i++) {
            if(m&(1<<i)) continue;
            if(ind[i]!=0) continue;

            for(int child:adj[i]){
                ind[child]--;
            }

            best=max(best,score[i]*pos+solve(m|(1<<i),n,ind,adj,score));
            for(int child:adj[i]){
                ind[child]++;
            }
        }

        return dp[m]=best;
    }

    int maxProfit(int n,vector<vector<int>>& edges,vector<int>& score) {
        unordered_map<int,vector<int>> adj;
        vector<int> ind(n,0);
        for(auto& edge:edges) {
            int u=edge[0];
            int v=edge[1];
            adj[u].push_back(v);
            ind[v]++;
        }

        memset(dp,-1,sizeof(dp));
        return solve(0,n,ind,adj,score);
    }
};