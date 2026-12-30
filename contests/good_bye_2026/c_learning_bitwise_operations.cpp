#include <bits/stdc++.h>
using namespace std;

int check(const vector<int> &a, int k, int bit, int gap) {
    if (bit < 0) {
        return gap;
    }

    vector<int> zeros;
    vector<int> ones;

    for (int i = 0; i < a.size(); i++) {
        if (((a[i] >> bit) & 1) == 0) {
            zeros.push_back(a[i]);
        } else {
            ones.push_back(a[i]);
        }
    }

    int val = INT_MAX;

    if (zeros.size() >= k) {
        val = min(val, check(zeros, k, bit - 1, gap));
    }

    if (ones.size() >= k) {
        val = min(val, check(ones, k, bit - 1, gap));
    }

    if (val == INT_MAX) {
        val = check(a, k, bit - 1, gap + pow(2, bit));
    }

    return val;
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

        int n, k;

        cin >> n >> k;

        vector<int> a(n);
        vector<bool> valid(n, true);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        cout << check(a, k, 19, 0);
    }

    return 0;
}
