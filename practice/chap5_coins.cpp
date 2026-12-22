#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, x; cin >> n >> x;

    vector<int> coins(n);
    for(int i = 0; i<n ;i ++){
        cin >> coins[i];
    }

    const int INF = INT_MAX - 1;
    vector<int> dp(x+1, INF);
    dp[0] = 0;;

    for (int i = 1; i <= x; i++ ){
        for (int d : coins) {
            if (d <= i && dp[i-d] != INF && dp[i-d] + 1 < dp[i]) {
                dp[i] = dp[i-d] + 1;
            }
        }
    }

    if (dp[x] == INF) cout<< -1 << endl;
    else cout << dp[x] << endl;;

    return 0;
}