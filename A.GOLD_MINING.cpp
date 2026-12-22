#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, l1, l2;
    cin >> n >> l1 >> l2;

    vector<int> a(n, 0);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<int> dp = a;
    deque<int> q;

    for (int i = 0; i < n; i++){
        while (!q.empty() && q.front() < i - l2)
            q.pop_front();

        int j = i - l1;

        if (j >= 0) {
            while (!q.empty() && dp[q.back()] <= dp[j]) {
                q.pop_back();
            }

            q.push_back(j);
        }

        if (!q.empty()) {
            dp[i] += dp[q.front()];
        }
    }

    cout << *max_element(dp.begin(), dp.end());
    return 0;
}