#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int n, m, x, y, k;
    cin >> n >> m >> x >> y >> k;
    x--;
    y--;

    int dx[8] = {-2, -2, -1, -1, 1, 1, 2, 2};
    int dy[8] = {-1, 1, -2, 2, -2, 2, -1, 1};

    vector<vector<int>> d(n, vector<int>(m, -1));
    queue<pair<int, int>> q;

    d[x][y] = 0;
    q.push({x, y});

    while (!q.empty()) {
        int r = q.front().first;
        int c = q.front().second;
        q.pop();

        for (int i = 0; i < 8; i++) {
            int nr = r + dx[i];
            int nc = c + dy[i];

            if (nr >= 0 && nr < n && nc >= 0 && nc < m && d[nr][nc] == -1) {
                d[nr][nc] = d[r][c] + 1;
                q.push({nr, nc});
            }
        }
    }

    long long sum = 0;
    for (int i = 0; i < k; i++) {
        int r, c;
        cin >> r >> c;
        r--;
        c--;

        if (d[r][c] == -1) {
            cout << -1;
            return 0;
        }
        sum += d[r][c];
    }

    cout << sum;
    return 0;
}
