#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, T, d; cin>>n>>T>>d;

    vector<int> a(n), t(n);
    vector<vector<int>> dp(n, vector<int>(T + 1, -1));

    for (int i = 0; i< n; i++) {cin >> a[i];}
    for (int i = 0; i< n; i++) {
        cin >> t[i];

        if (t[i] <= T) dp[i][t[i]] = a[i];
    }

    int ans = 0;

    for (int i = 0; i < n ; i++) {
        for (int s = t[i]; s <= T; s++){
            for (int j = max(0, (i - d)); j < i; j++){
                if (dp[j][s-t[i]] != -1){
                    dp[i][s] = max(dp[i][s], dp[j][s - t[i]] + a[i]);
                }
            }

            ans = max(ans, dp[i][s]);
        }

    }

    cout << ans;

    return 0;
}