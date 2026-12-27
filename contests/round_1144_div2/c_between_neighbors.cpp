#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    cin >> t;

    for (int iteration = 0; iteration < t; iteration++) {
        int n, q;

        cin >> n >> q;

        vector<int> numbers(n);
        set<pair<int, int>> values;

        for (int i = 0; i < n; i++) {
            cin >> numbers[i];

            values.insert({numbers[i], i});
        }

        for (int i = 0; i < q; i++) {
            int j;

            cin >> j;

            if (j == 1) {
                int p, v;

                cin >> p >> v;

                values.erase({numbers[p - 1], p - 1});
                numbers[p - 1] = v;
                values.insert({v, p - 1});
            } else {
                int x;

                cin >> x;

                if (x >= values.begin() -> first && x <= values.rbegin() -> first) {
                    int left = values.begin() -> second;
                    int right = values.rbegin() -> second;

                    if (x == values.begin() -> first) {
                        right = -1;
                    } else {
                        if (left > right) {
                            swap(left, right);
                        }
                    }

                    while (left < right - 1) {
                        int mid = left + (right - left) / 2;

                        if ((numbers[mid] < x) == (numbers[left] < x)) {
                            left = mid;
                        } else {
                            right = mid;
                        }
                    }

                    cout << min(left + 1, n - 1);
                } else {
                    cout << -1;
                }

                cout << "\n";
            }
        }
    }

    return 0;
}
