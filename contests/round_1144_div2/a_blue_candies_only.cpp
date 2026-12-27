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
        string s;

        cin >> n >> s;

        int remaining = 0;
        int prev = 'B';

        for (int i = 0; i < n; i++) {
            if (s[i] == 'R') {
                if (prev == 'R') {
                    remaining += 1;
                    prev = 'B';
                } else {
                    prev = s[i];
                }
            } else {
                remaining += 1;
                prev = s[i];
            }
        }

        cout << remaining;
    }

    return 0;
}
