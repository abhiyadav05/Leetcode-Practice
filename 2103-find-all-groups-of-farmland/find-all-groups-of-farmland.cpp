class Solution {
public:
    vector<pair<int,int>>dir={{1,0},{0,1},{-1,0},{0,-1}};
    //  pair<int,int>row={INT_MAX,INT_MAX};
     pair<int,int>col={INT_MIN,INT_MIN};
    void dfs(int i,int j,vector<vector<int>>& land,vector<vector<int>>& vis,int n,int m){
        vis[i][j]=1;
        for(auto d : dir){
            int dx=i+d.first;
            int dy=j+d.second;
            if(dx<n && dx>=0 && dy<m && dy>=0){
                if(land[dx][dy]==1 && !vis[dx][dy]){
                    dfs(dx,dy,land,vis,n,m);
                    // row=min(row,{dx,dy});
                    col=max(col,{dx,dy});
                }
             }
        }
      
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        vector<vector<int>>ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1 && !vis[i][j]){
                    dfs(i,j,land,vis,n,m);
                    if(col.first==INT_MIN){
                        ans.push_back({i,j,i,j});
                    }else{
                        ans.push_back({i,j,col.first,col.second});
                    }
                    // row={INT_MAX,INT_MAX};
                    col={INT_MIN,INT_MIN};
                }
            }
        }
        return ans;
    }
};