#include<bits/stdc++.h>
using namespace std;

vector<int> dijakstras(vector<vector<vector<int>>> &adj, int src){
    int v = adj.size();

    set<pair<int,int>> st;
    vector<int> dist(v, INT_MAX);

    st.insert({0, src});
    dist[src] = 0;

    while(!st.empty()){
        auto it = *(st.begin());
        int node = it.second;
        int curdist = it.first;
        st.erase(it);

        for(auto it: adj[node]){
            // as adj stores like [parent[node, edgewt]]
            int edgewt = it[1];
            int adjnode = it[0];
            
            int newdis = curdist + edgewt;
            if(newdis<dist[adjnode]){
                //erase if preexhisted:
                if(dist[adjnode]!= INT_MAX){
                    st.erase({dist[adjnode], adjnode});
                }
                st.insert({newdis, adjnode});
                dist[adjnode] = newdis;                
            }
        }

    }

    return dist;
}
