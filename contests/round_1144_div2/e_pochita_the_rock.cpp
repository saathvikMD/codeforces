#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    cin >> t;

    for (int iteration = 0; iteration < t; iteration++) {
        int n;

        cin >> n;

        int passed = 0;

        vector<int> smaller;
        vector<int> larger;

        for (int i = 2; i <= n; i++) {
            cout << "? " << 1 << " " << i << endl;

            int greater;

            cin >> greater;

            if (greater == -1) {
                return 0;
            }

            if (greater == 1) {
                larger.push_back(i);
                passed += 1;
            } else {
                smaller.push_back(i);
            }
        }

        if (passed == n - 1) {
            cout << "! 1" << endl;
        } else if (passed == 1) {
            cout << "! " << larger[0] << endl;
        } else {
            int small_index = 0;
            int large_index = 0;

            while (small_index < smaller.size()) {
                cout << "? " << larger[large_index] << " " << smaller[small_index] << endl;

                int greater;

                cin >> greater;

                if (greater == -1) {
                    return 0;
                }

                if (greater == 1) {
                    small_index += 1;
                } else {
                    large_index += 1;
                }
            }

            cout << "! " << larger[large_index] << endl;
        }
    }

    return 0;
}
