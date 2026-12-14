//set is used as it contains unique elements in ascneding order and minnimum element at the top and provide the fascility of removing the element easily.
//if the alternative path found which is lesser than the path already visited to that node than it is removed to avoid unnecessary iterations.

vector<int> dijkstras(<int v, vector<vector<int>> adj[] ,int s){

    set<pair<int,int>> st;

    vector<int> dis(v,1e9);
    dis[s]=0;

    st.push({0,s});
    while(!st.empty){

        auto it=*(st.begin()) //stores the address of the top most pair

        int dist=it.first;
        int node=it.second;
        st.erase(it);

        for( auto it : adj[node]){
            int edgeweight=it[1];
            int adjnode=it[0];

            if(dist+edgeweight < dis[adjnode]){

                if(dis[adjnode]!=1e9){
                    st.erase({dis[adjnode],adjnode});
                }

                dis[adjnode]=dist+edgeweight;
                st.insert({dis[adjnode],adjnode});
            }

        }
    }

    return dis;
}