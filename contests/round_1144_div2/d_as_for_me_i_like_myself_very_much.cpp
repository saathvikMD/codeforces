#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    cin >> t;

    for (int iteration = 0; iteration < t; iteration++) {
        int n, m;

        cin >> n >> m;

        vector<int> heights(n);

        for (int i = 0; i < n; i++) {
            cin >> heights[i];
        }

        long long possibilities = 1;

        for (int i = 1; i < n; i++) {
            possibilities = (possibilities * (min(i, m - heights[i]) + 1)) % 998244353;
        }

        cout << possibilities << "\n";
    }

    return 0;
}
