#include <bits/stdc++.h>
using namespace std;

const int N = 1e5+5;

int n, m ,d[N], dp[N], deg[N];
vector<int> adj[N];

int main() {
    cin >>n >> m;
    for(int i = 1; i<=n; i++){
        cin >> d[i];
        dp[i] = d[i];
    }

    while (m--) {
        int u, v; cin >>u >>v;
        adj[u].push_back(v);
        deg[v] ++;
    }

    queue<int> q;

    for(int i = 1; i<=n ;i ++){
        if (deg[i] == 0) q.push(i);
    }

    int ans = 0;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        ans = max(ans, dp[u]);
        
        for(int v : adj[u]) {
            dp[v] = max(dp[v], dp[u] + d[v]);

            if (--deg[v] == 0) q.push(v);
        }
    }

    cout << ans;
}