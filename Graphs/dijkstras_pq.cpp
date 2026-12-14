vector<int> dijkstras(int v,vector<vector<int>> adj[], int s){
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq; //min heap declaration

    //priority_queue<datatype,containertype,comparator>> name;

    vector<int> dis(v,1e9);

    dis[s]=0;
    pq.push({0,s});

    while(!pq.empty()){
        int dist=pq.top().first;
        int node=pq.top().second;
        pq.pop();

        for(auto it: adj[node]){
            int edgeweight=it[1];
            int adjnode=it[0];

               if(dist+edgeweight < dis[adjnode]){
                  dis[adjnode]=dist+edgeweight;
                  pq.push({dist[adjnode],adjnode});
               }
        }
    }

    return dis; 

    //TC O(E LOGV), no negative edgeweight is possible as this lead to infinite loop.
}