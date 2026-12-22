#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 5;
long long a[N], dp[N];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, L1, L2;
    cin >> n >> L1 >> L2;

    for (int i = 1; i <= n; i++)
        cin >> a[i];

    deque<int> dq;
    long long ans = 0;

    for (int i = 1; i <= n; i++) {
        int j = i - L1;

        if (j >= 1) {
            while (!dq.empty() && dp[dq.back()] <= dp[j])
                dq.pop_back();

            dq.push_back(j);
        }

        while (!dq.empty() && dq.front() < i - L2)
            dq.pop_front();

        dp[i] = a[i];

        if (!dq.empty())
            dp[i] += dp[dq.front()];

        ans = max(ans, dp[i]);
    }

    cout << ans;
}
