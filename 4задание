#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<int>> a(n, vector<int>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];

    int s, f;
    cin >> s >> f;
    s--;
    f--;

    vector<int> d(n, -1);
    queue<int> q;

    d[s] = 0;
    q.push(s);

    while (!q.empty()) {
        int v = q.front();
        q.pop();

        for (int to = 0; to < n; to++) {
            if (a[v][to] == 1 && d[to] == -1) {
                d[to] = d[v] + 1;
                q.push(to);
            }
        }
    }

    cout << d[f];
    return 0;
}
