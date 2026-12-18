
class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {

        vector<vector<pair<int,int>>> adj(n);

        for(int i = 0; i < flights.size(); i++) {
            int from = flights[i][0];
            int to = flights[i][1];
            int price = flights[i][2];

            adj[from].push_back({to, price});
        }

        queue<pair<int,pair<int,int>>> q;

        q.push({src,{0,-1}});
        vector<int> dis(n,INT_MAX);

        dis[src]=0;

        while(!q.empty()){
            auto it=q.front();
            int node=it.first;
            int cost=it.second.first;
            int stops=it.second.second;

            q.pop();

            for(auto it: adj[node]){
                int adjnode=it.first;
                int price=it.second;

                int totalprice=cost+price;
                int totalstop=stops+1;

                if(totalstop<=k && totalprice < dis[adjnode]){
                    dis[adjnode]=totalprice;
                    q.push({adjnode,{dis[adjnode],totalstop}});

                }
            }

        }

        if(dis[dst]==INT_MAX){
            return -1;
        }

        return dis[dst];
    }
};

// done using queue using the concept of modified bfs not proper dijkstras can also be done using priority_queue.