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

        long long n, m, l1, r1, l2, r2;

        cin >> n >> m >> l1 >> r1 >> l2 >> r2;

        if ((n - l1 - 1) < 0) {
            cout << "Cat";

            continue;
        } 
        
        if (m + l1 - l2 - 1 < 0) {
            cout << "Fish";

            continue;
        }

        if ((l1 + 1 - l2) <= 0) {
            cout << "Fish";

            continue;
        }

        if ((l2 + 1 - l1) <= 0) {
            cout << "Cat";

            continue;
        }

        long long fish = (n - l1 - 1) / (l1 + 1 - l2);
        long long cat = (m + l1 - l2 - 1) / (l2 + 1 - l1);

        if (fish > cat) {
            cout << "Fish";
        } else {
            cout << "Cat";
        }
    }

    return 0;
}
