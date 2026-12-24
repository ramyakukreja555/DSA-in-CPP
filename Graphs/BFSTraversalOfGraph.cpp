#include<iostream>
#include<vector>
#include<queue>
using namespace std;
vector<int> bfsTraversalOfAGraph(int V,vector<vector<int>>&adj){
    vector<int>vis(V,0);
    vector<int>bfs;
    queue<int>q;
    vis[0]=1;
    q.push(0);
    while(!q.empty()){
        int node=q.front();
        q.pop();
        bfs.push_back(node);
        for(auto it:adj[node]){
            if(!vis[it]){
                vis[it]=1;
                q.push(it);
            }
        }
    }
    return bfs;
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>adj(n+1);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);

    }
   vector<int>ans;
   ans=bfsTraversalOfAGraph(n,adj);
   for(auto it:ans){
    cout<<it<<" ";
   }
   return 0;
}