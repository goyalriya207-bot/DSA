class Solution {
public:

    int orangesRotting(vector<vector<int>>& grid) {
         int m=grid.size();
         int n=grid[0].size();

       
         int min_required=0;
         int size;
        
          queue<pair<int,int>> q;
          int dr[]={-1,0,1,0};
          int dc[]={0,-1,0,1};

         for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                

                }
            }
         }

         while(!q.empty()){
            int size=q.size();

              while(size--){
                auto it=q.front();
                q.pop();

                int r=it.first;
                int c=it.second;

                for(int i=0;i<4;i++){

                    int nrow=dr[i]+r;
                    int ncol=dc[i]+c;

                    if(nrow>=0 && nrow<m && ncol>=0 && ncol<n && grid[nrow][ncol]==1){
                         grid[nrow][ncol]=2;
                         q.push({nrow,ncol});

                    }
                }
              }

              min_required++;
         }


        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){

                if(grid[i][j]==1){
                    return -1;
                }
            }
        }

        if(min_required==0){
            return 0;
        }

        return min_required-1;   // -1 beacuse the last rotten orange is also pushed which is excuted although it has no fresh orange as its neighbour
        
    }
};