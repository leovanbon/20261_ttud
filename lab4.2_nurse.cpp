#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
long long dp[1005][2];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k1, k2;
    cin >> n >> k1 >> k2;

    dp[0][0] = 1;

    for (int i = 1; i <= n; i++) {
        if (i == 1)
            dp[i][0] = 1;
        else
            dp[i][0] = dp[i - 1][1];

        for (int k = k1; k <= k2; k++) {
            if (i >= k) {
                dp[i][1] = (dp[i][1] + dp[i - k][0]) % MOD;
            }
        }
    }

    long long ans = (dp[n][0] + dp[n][1]) % MOD;

    if (n >= k1 && n <= k2)
        ans = (ans - 1 + MOD) % MOD;

    cout << ans;
    return 0;
}
