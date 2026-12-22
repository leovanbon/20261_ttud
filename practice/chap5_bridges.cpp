#include<bits/stdc++.h>
using namespace std;

int N, M;
vector<vector<int>> adj;
vector<int> disc, low, parent;
vector<bool> isAP;

int timer_ = 0;
int apCount = 0, bridgeCount = 0;

void dfs(int u) {
    disc[u] = low[u] = ++timer_;
    int children = 0;

    for (int v : adj[u]) {
        if (v == parent[u]) continue;

        if (!disc[v]) {
            children++;
            parent[v] = u;
            dfs(v);

            low[u] = min(low[u], low[v]);

            if (low[v] > disc[u]) bridgeCount++;

            if (parent[u] == -1 && children > 1) {
                if (!isAP[u]) {isAP[u] = true; apCount++; }
            }
            if (parent[u] != -1 && low[v] >= disc[u]) {
                if (!isAP[u]) {isAP[u] = true; apCount++; }
            }
        } else {
            low[u] = min(low[u], disc[v]);
        }
    }
}

int main() {
    cin >> N >> M;

    adj.assign(N+1, {});
    for(int i =0 ;i < M; i++){
        int x, y; cin>>x>> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    disc.assign(N+1, 0);
    low.assign(N+1, 0);
    parent.assign(N+1, -1);
    isAP.assign(N+1, false);

    for (int i = 1; i<= N; i++){
        if(!disc[i]) {
            dfs(i);
        }
    }

    cout << apCount << " " << bridgeCount << endl;
    return 0;
}