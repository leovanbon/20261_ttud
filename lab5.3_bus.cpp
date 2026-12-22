#include <bits/stdc++.h>
using namespace std;

const int N = 5005;
const int INF = 1e9;

int n,m;
int C[N], D[N], dist[N], depth[N];
vector<int> adj[N];

int dijkstra() {
    fill(dist, dist +n + 1, INF);

    priority_queue<pair<int, int>,
                   vector<pair<int,int>>,
                   greater<pair<int,int>>> pq;
    
    dist[1] = 0;
    pq.push({0,1});

    while(!pq.empty()){
        auto [cost, u] = pq.top();
        pq.pop();

        if (cost != dist[u]) continue;
        if (u == n) return cost;

        fill(depth, depth + n + 1, -1);

        queue<int> q;
        q.push(u); depth[u] = 0;

        while(!q.empty()){
            int x = q.front();
            q.pop();

            if (depth[x] == D[u]) continue;

            for (int v : adj[x]) {
                if (depth[v] != -1) continue;

                depth[v] = depth[x] + 1;
                q.push(v);

                if (dist[v] > cost + C[u]) {
                    dist[v] = cost + C[u];
                    pq.push({dist[v], v});
                }
            }
        }
    }

    return -1;
}

int main() {
    cin >> n >> m;

    for(int i = 1; i <=n ;i++){
        cin >> C[i] >> D[i];
    }

    while(m--){
        int u, v; cin >>u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    cout << dijkstra();
}