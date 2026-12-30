#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    cin >> t;

    for (int iteration = 0; iteration < t; iteration++) {
        if (iteration > 0) {
            cout << "\n";
        }

        int n;

        cin >> n;

        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        unordered_map<int, int> map;

        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                map[a[i] + a[j]] += 1;
            }
        }

        sort(a.begin(), a.end());

        int count = 0;

        for (int i = n - 1; i >= 0; i--) {
            if (map[a[i]] > 0) {
                count += 1;
            }
        }
        
        cout << count;
    }

    return 0;
}
