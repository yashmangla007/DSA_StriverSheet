#include<bits/stdc++.h>
using namespace std;

vector<int> dijakstras(vector<vector<vector<int>>> &adj, int src){
    int v = adj.size();
    
    //making heap/pririoirity queue:
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    // made like a pq that sotres like vector of pair of integer data type
    
    vector<int> dist(v,INT_MAX);
    
    dist[src] = 0;
    pq.push({0,src});
    
    while(!pq.empty()){
        
        int node = pq.top().second;
        int curdist = pq.top().first;
        pq.pop();
        
        //slight optimisation: to eleminate redundant case:
        if(curdist>dist[node]) continue;
        
        for(auto it: adj[node]){
            // as adj stores like [parent[node, edgewt]]
            int edgewt = it[1];
            int adjnode = it[0];
            
            int newdis = curdist + edgewt;
            if(newdis<dist[adjnode]){
                dist[adjnode] = newdis;
                pq.push({newdis, adjnode});
            }
        }
    }
    
    return dist;
}