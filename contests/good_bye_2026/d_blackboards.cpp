#include <bits/stdc++.h>
using namespace std;

long long check(vector<int> a, vector<int> b, int switches) {
    long long ans = 0;
    bool turn = true;

    while (switches > 0) {
        if (turn == true) {
            ans += 2 * a.back();
            a.pop_back();
        } else {
            ans += 2 * b.back();
            b.pop_back();
        }

        switches -= 1;
        turn = not turn;
    }

    if (turn) {
        ans += a.back();
        a.pop_back();
    } else {
        ans += b.back();
        b.pop_back();
    }

    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    cin >> t;

    for (int iteration = 0; iteration < t; iteration++) {
        if (iteration > 0) {
            cout << "\n";
        }

        int n, m;

        cin >> n >> m;

        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        vector<int> b(m);

        for (int i = 0; i < m; i++) {
            cin >> b[i];
        }

        sort(a.begin(), a.end());
        sort(b.begin(), b.end());

        long long ans = LLONG_MIN;
        int low = 1;
        int high = min(2 * b.size(), 2 * a.size() - 1);

        while (low < high) {
            int mid = (low + high) / 2;
            long long val = check(a, b, mid);

            if (val < check(a, b, mid + 1)) {
                ans = max(ans, val);
                low = mid + 1;
            } else {
                high = mid;
            }
        }

        ans = max(ans, check(a, b, low));

        low = 1;
        high = min(2 * a.size(), 2 * b.size() - 1);

        while (low < high) {
            int mid = (low + high) / 2;
            long long val = check(b, a, mid);

            if (val < check(b, a, mid + 1)) {
                ans = max(ans, val);
                low = mid + 1;
            } else {
                high = mid;
            }
        }

        ans = max(ans, check(b, a, low));

        cout << ans;
    }

    return 0;
}
