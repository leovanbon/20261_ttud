#include <bits/stdc++.h>
using namespace std;

int n, T, D;
int a[1005], t[1005];
int dp[1005][105];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> T >> D;

    for (int i = 1; i <= n; i++)
        cin >> a[i];

    for (int i = 1; i <= n; i++)
        cin >> t[i];

    int ans = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= T; j++)
            dp[i][j] = -1;

        if (t[i] > T) continue;

        dp[i][t[i]] = a[i];

        for (int k = max(1, i - D); k < i; k++) {
            for (int j = t[i]; j <= T; j++) {
                if (dp[k][j - t[i]] != -1) {
                    dp[i][j] = max(
                        dp[i][j],
                        dp[k][j - t[i]] + a[i]
                    );
                }
            }
        }

        for (int j = 0; j <= T; j++)
            ans = max(ans, dp[i][j]);
    }

    cout << ans;
    return 0;
}
