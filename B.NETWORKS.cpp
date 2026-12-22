#include <bits/stdc++.h>
using namespace std;

const long long INF = 1e18;

int n, k, m;
long long ans = INF;

vector<vector<pair<int, int>>> adj(n+1);
vector<vector<long long>> dp;
vector<bool> visited;

void dfs(int u, int parent) {
    visited[u] = true;
    dp[u][0] = 0;

    for (auto [v, w] : adj[u]){
        if (v == parent) continue;

        dfs(v, u);

        for (int s = 0; s < k; s++) {
            int r = k - s - 1;

            if (dp[u][s] != INF && dp[v][r] != INF) {
                ans = min(ans, dp[u][s] + w + dp[v][r]);
            }
        }

        for (int s = 1; s <= k; s++) {
            if (dp[v][s-1] != INF) {
                dp[u][s] = min(dp[u][s], dp[v][s-1] + w);
            }
        }
    }
}

int main(){
    cin >> n >> k >> m;

    adj.resize(n + 1);
    visited.assign(n+1, false);
    dp.assign(n+1, vector<long long>(k+1, INF));

    for (int i = 0; i < m; i++) {
        int u, v, w; cin >> u >> v >> w;

        adj[u].pushback({v,w});
        adj[v].pushback({u,w});
    }

    for (int u = 1; u <= n; u++){
        if (!visited[u]) {
            dfs(u, -1);
        }
    }

    cout << (ans == INF ? -1 : ans);
    return 0;
}