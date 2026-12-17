int spanningtree(int v,vector<vector<int>> adj[]){
    priority_queue <pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>>> pq;

    int sum=0;
    vector<int> vis(v,0);

    pq.push({0,0});

    while(!pq.empty()){
        auto it=pq.top();
        pq.pop();
        int node=it.first;
        int wei=it.second;

        if(vis[node]==1)continue;

        vis[node]=1;
        sum+=wei;

        for(auto it=adj[node]){
            int adjnode=it[0];
            int edgwei=it[1];

            if(!vis[adjnode]){
                pq.push({edgwei,adjnode});
            }
        }
    }

    return sum;

    //greedy intuition  TC:O(ELOGE )  SC: O(E)

}