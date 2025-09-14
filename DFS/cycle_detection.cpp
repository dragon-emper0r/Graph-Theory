#include<bits/stdc++.h>
using namespace std;
#define int long long

bool hasCycle(int par, int node, vector<vector<int>>& adj, vector<int>& vis){
    vis[node] = 1;
    for(auto ele : adj[node]){
        if(!vis[node]){
            if(hasCycle(node, ele, adj, vis))    return true;
        }else if(ele != par)    return true;
    }
    return false;
}

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m; cin >> n >> m;
    vector<vector<int>>adj(n + 1);
    vector<int>vis(n + 1, 0);
    for(int i = 1; i <= m; i++){
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int f = 0;
    for(int i = 1; i <= n; i++){
        if(!vis[i]){
            if(hasCycle(0, i, adj, vis)){
                cout << "Has Cycle\n";
                f = 1; break;
            }
        }
    }
    if(!f)  cout << "Doesn't have Cycle\n";
    return 0;
}