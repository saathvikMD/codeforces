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

        int n, m, x, y;

        cin >> n >> m >> x >> y;

        if (x == 1 or x == n or y == 1 or y == m) {
            cout << "Alice";

            continue;
        }

        if ((n * m - 5) % 2 == 0) {
            cout << "Bob";
        } else {
            cout << "Alice";
        }
    }

    return 0;
}
