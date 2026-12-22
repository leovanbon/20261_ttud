#include<bits/stdc++.h>

using namespace std;

int main() {
    int N, M; cin >> N >> M;

    vector<vector<int>> adj(N+1);
    for (int i = 0; i< M ;i++) {
        int u, v; cin >> u >> v; adj[u].push_back(v);
    }

    vector<int> disc(N+1, -1);
    vector<int> low(N+1, 0);
    vector<bool> onStack(N+1, false);
    vector<int> stk;
    stk.reserve(N);

    struct Frame {int u; int idx;}
}