class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {

       /* int n = grid.size();

        if(grid[0][0] == 1 || grid[n-1][n-1] == 1)
            return -1;

        if(n == 1)
            return 1;

        vector<pair<int,int>> nodes_possible;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 0) {
                    nodes_possible.push_back({i,j});
                }
            }
        }

        vector<vector<pair<int,int>>> adj(n*n);

        for(auto node : nodes_possible) {

            int r = node.first;
            int c = node.second;

            int index = r*n + c;

            for(int nr = -1; nr <= 1; nr++) {
                for(int nc = -1; nc <= 1; nc++) {

                    if(nr == 0 && nc == 0) continue;

                    int neigrow = r + nr;
                    int neigcol = c + nc;

                    if(neigrow >= 0 && neigrow < n &&
                       neigcol >= 0 && neigcol < n &&
                       grid[neigrow][neigcol] == 0) {

                        adj[index].push_back({neigrow, neigcol});
                    }
                }
            }
        }

        queue<pair<int,int>> q;

        vector<vector<int>> dis(n, vector<int>(n, INT_MAX));

        dis[0][0] = 0;
        q.push({0,0});

        while(!q.empty()) {

            int r = q.front().first;
            int c = q.front().second;

            q.pop();

            int node = r*n + c;

            for(auto it : adj[node]) {

                int adjrow = it.first;
                int adjcol = it.second;

                if(dis[r][c] + 1 < dis[adjrow][adjcol]) {

                    dis[adjrow][adjcol] = dis[r][c] + 1;

                    q.push({adjrow, adjcol});
                }
            }
        }

        if(dis[n-1][n-1] == INT_MAX)
            return -1;

        return dis[n-1][n-1] + 1;*/

        // brute force approach 
    }
};