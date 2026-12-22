#include<bits/stdc++.h>
#include <queue>
using namespace std;

const int MAXN = 5005;
const long long INF = 1e18;

int n,m;
int C[MAXN], D[MAXN];
vector<int> adj[MAXN];

int main(){
    cin >> n >> m;
    for (int i =1; i<=n ;i++) {
        cin >> C[i] >> D[i];
    }

    for(int i = 0; i< m; i++) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // build new graph of bus transversal

    vector<vector<int>> reach(n+1);
    vector<int> dist(n + 1);

    for (int u = 1; u<=n; u++){
        fill(dist.begin(), dist.end(), -1);
        queue<int> q;
        dist[u] = 0; q.push(u);

        while(!q.empty()){
            int cur = q.front(); q.pop();
            if (dist[cur] == D[u]) continue;
            for(int v : adj[cur]) {
                if (dist[v] == -1 ) {
                    dist[v] = dist[cur] + 1;
                    q.push(v);
                    reach[u].push_back(v);
                }
            }
        }
    }

    vector<long long> dp(n+1, INF);
    priority_queue<pair<long long, int> , vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
    dp[1] = 0;
    pq.push({0,1});

    while(!pq.empty()) {
        auto[d, u] = pq.top(); pq.pop();
        if (d > dp[u]) continue;

        for (int v: reach[u]) {
            long long nd = d + C[u];
            if (nd < dp[v]) {
                dp[v] = nd;
                pq.push({nd, v});
            }
        }
    }

    cout << dp[n] << endl;
    return 0;
}