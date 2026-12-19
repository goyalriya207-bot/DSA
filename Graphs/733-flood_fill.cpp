class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m = image.size();
        int n =image[0].size();

        queue<pair<int,int>> q;
        vector<vector<int>> ans = image;
        vector<vector<int>> vis(m,vector<int> (n,0));

        vis[sr][sc]=1;

        if(image[sr][sc]==color){
            return ans;
        }

        ans[sr][sc]=color;
        q.push({sr,sc});

        int dr[]={-1,0,1,0};
        int dc[]={0,-1,0,1};

        while(!q.empty()){
            auto it=q.front();
            q.pop();

            int r=it.first;
            int c=it.second;

            for(int i=0;i<4;i++){
                int newr=r+dr[i];
                int newc=c+dc[i];
               if(newr>=0 && newr< m && newc>=0 && newc<n && image[newr][newc]==image[sr][sc]){
                     
                       if(!vis[newr][newc]){
                             vis[newr][newc]=1;
                             ans[newr][newc]=color;

                             q.push({newr,newc});
                       }
               }
                
            }
        }
        
        return ans;
        
    }
};