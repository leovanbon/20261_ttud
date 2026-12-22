#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m; cin >> n>> m;
    vector<vector<pair<int,int>>> adj(n+1);
    vector<int> num(n +1), low(n+1), isCut(n+1);

    int timer = 0, bridges = 0;
    for(int i = 0; i< m; i++) {
        int u, v; cin >> u >> v;

        adj[u].push_back({v,i});
        adj[v].push_back({u,i});
    }

    function<void(int,int)> dfs = [&](int u, int par){
        num[u] = low[u] = ++timer;
        int children = 0;
        for(auto [v,id] : adj[u]){
            if(id == par) continue;

            if(num[v]) {
                low[u] = min(low[u], num[v]);
            } else {
                children++;
                dfs(v, id);

                low[u] = min(low[u], low[v]);

                if (low[v] > num[u]) bridges++;

                if (par != -1 && low[v] >= num[u]) isCut[u] = 1;
            }
        }

        if(par == -1 && children >= 2) isCut[u] = 1;
    };

    for (int i = 1; i<= n; i++){
        if (!num[i]) dfs(i, -1);
    }

    cout << accumulate(isCut.begin(), isCut.end(), 0) << " " << bridges;
}