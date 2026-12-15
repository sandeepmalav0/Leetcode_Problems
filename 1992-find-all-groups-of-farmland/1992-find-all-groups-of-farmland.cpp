class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land){
        int m=land.size(), n=land[0].size();
        vector<vector<int>> ans;
        vector<vector<bool>> vis(m,vector<bool>(n,false));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==0){
                    vis[i][j]=true;
                }
            }
        }
        int row[]={0,1};
        int col[]={1,0};
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(vis[i][j])continue;
                vector<int> adj;
                queue<pair<int,int>> q;
                q.push({i,j});
                vis[i][j]=true;
                int x=0,y=0;
                while(!q.empty()){
                    auto [r,c]=q.front();
                    q.pop();
                    x=max(x,r);
                    y=max(y,c);
                    for(int k=0;k<2;k++){
                        int nr=r + row[k];
                        int nc=c + col[k];
                        if(nr<m && nc<n && !vis[nr][nc]){
                            vis[nr][nc]=true;
                            q.push({nr,nc});
                        }
                    }
                }
                ans.push_back({i,j,x,y});
            }
        }
        return ans;
    }
};