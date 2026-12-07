#include<iostream>
using namespace std;
vector<int>dijkstra(int V,vector<vector<int>>adj[],int src){
 priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
 vector<int>dist(V);
 for(int i=0;i<V;i++){
    dist[i]=1e9;
 }
 dist[src]=0;
 pq.push({0,src});
 while(!pq.empty()){
    int edgeWeight=pq.top().first;
    int node=pq.top().second;
    pq.pop();
    for(auto it:adj[node]){
        int dis=it[0];
        int adjnode=it[1];
        if(dis+edgeWeight<dist[adjnode]){
            dist[adjnode]=dis+edgeWeight;
            pq.push({dist[adjnode],adjnode});
        }
    }
 }
 return dist;
}

int main(){
int V, E;
    cout << "Enter vertices and edges: ";
    cin >> V >> E;

    vector<vector<int>> adj[V];

    cout << "Enter edges (u v w):\n";

    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;

        adj[u].push_back({w, v});
        adj[v].push_back({w, u});
    }

    int src;
    cout << "Enter source: ";
    cin >> src;

    vector<int> ans = dijkstra(V, adj, src);

    cout << "Shortest distances:\n";

    for (int i = 0; i < V; i++) {
        cout << i << " -> " << ans[i] << endl;
    }

    return 0;
}