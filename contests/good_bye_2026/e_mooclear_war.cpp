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

        int n, m;

        cin >> n >> m;

        vector<int> mookes(n);
        int max_val = -1;

        for (int i = 0; i < n; i++) {
            cin >> mookes[i];

            if (mookes[i] > max_val) {
                max_val = mookes[i];
            }
        }

        vector<vector<int>> graph(n, vector<int>());

        for (int i = 0; i < m; i++) {
            int u, v;

            cin >> u >> v;

            graph[u - 1].push_back(v - 1);
            graph[v - 1].push_back(u - 1);
        }

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
        vector<int> visited(n, INT_MAX);

        for (int i = 0; i < n; i++) {
            if (mookes[i] == max_val) {
                q.push({0, i});
                visited[i] = 0;
            }
        }

        while (not q.empty()) {
            int node = q.top().second;

            if (q.top().first != visited[node]) {
                q.pop();

                continue;
            }

            q.pop();

            for (int i = 0; i < graph[node].size(); i++) {
                int v = graph[node][i];

                int possible = 0;

                if (visited[node] == 0) {
                    possible = max_val - mookes[v];
                } else {
                    possible = max(visited[node] + 1, max_val - mookes[v]);
                }

                if (possible < visited[v]) {
                    visited[v] = possible;
                    q.push({possible, v});
                }
            }
        }

        cout << *max_element(visited.begin(), visited.end());
    }

    return 0;
}
