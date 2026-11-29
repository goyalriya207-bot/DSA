class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<int> adjls[n];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j]==1 && i!=j){
                    adjls[i].push_back(j);
                    adjls[j].push_back(i);
                }
            }
        }

       vector<int> vis(n, 0);
        int cnt=0;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                cnt++;
                dfs(adjls,i,vis);
            }
        }
        return cnt;
        
    }

    void dfs(vector<int> adjls[],int node ,vector<int> &vis){
        vis[node]=1;
        for(auto it :adjls[node]){
            if(!vis[it]){
                dfs(adjls,it,vis);
            }
        }
    }
};

/*SC:O(N)+O(N)
  TC: O(N)+O(V+2E)*/