#include<iostream>
#include<vector>
using namespace std;
// sc=o(n)+o(n)=o(n)(visited array+recursion stack space)
//tc= o(V)+O(V+2E)=o(V)(for loop+dfs)
void dfs(int node,vector<vector<int>>&adjLs,vector<int>&vis){
 vis[node]=1;
 for(auto it:adjLs[node]){
      if(!vis[it]){
        dfs(it,adjLs,vis);
      }
 }
}
int numProvinces(vector<vector<int>>adj,int V){
    // converting that matrix into list for easy interpretation
    vector<vector<int>>adjLs(V);
    for(int i=0;i<V;i++){
        for(int j=0;j<V;j++){
            if(adj[i][j]==1&&i!=j){
                adjLs[i].push_back(j);
              
            }
        }
    }
    vector<int>Vis(V,0);
    int count=0;
    for(int i=0;i<V;i++){
        if(!Vis[i]){
            count++;
            dfs(i,adjLs,Vis);
        }
    }
    return count;

}    
int main(){
    int n ;
    cin>>n;
    vector<vector<int>>adj(n,vector<int>(n));
     for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> adj[i][j];
        }
    }
    int numberofprovinces;
    numberofprovinces=numProvinces(adj,n);
    cout<<numberofprovinces;
}