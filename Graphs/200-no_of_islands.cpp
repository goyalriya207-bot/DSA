class Solution {
public:

    void bfs(int row,int col,vector<vector<char>> &grid , vector<vector<int>> &vis){

        vis[row][col]=1;
        queue<pair<int,int>> q;
        q.push({row,col});
        int n=grid.size();
        int m=grid[0].size();


        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;

            q.pop();

            for(int nr=-1 ; nr<=1;nr++){
                for(int nc=-1 ;nc<=1;nc++){

                    if (nr == 0 && nc == 0) continue;  // skip current cell
                    if (nr != 0 && nc != 0) continue; // skip diagonals

                    int neigrow=r+nr;
                   int neigcol=c+nc;


                    if( neigcol>=0 &&  neigcol<m &&  neigrow>=0 &&  neigrow<n && grid[ neigrow][ neigcol]=='1' && !vis[ neigrow][ neigcol]){

                        vis[neigrow][neigcol]=1;
                        q.push({neigrow,neigcol});

                    }
                }
            }

        }

    }
    int numIslands(vector<vector<char>>& grid) {

        int n=grid.size();
        int m=grid[0].size();

        vector<vector<int>> vis(n,vector<int> (m,0));
        int cnt=0;

        for(int row=0; row<n;row++){
            for(int col=0; col<m;col++){

                if(!vis[row][col] && grid[row][col]=='1'){
                    cnt++;
                    bfs(row,col,grid,vis);
                    
                }
            }
        }
       
        return cnt;
    }
};

//  SC:O(N*M) done using bfs 
