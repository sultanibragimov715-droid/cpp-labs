#include <iostream>
#include <vector>
#include <string>
#include <queue>
using namespace std;

struct Cell {
    int z, x, y;
};

int main() {
    int n;
    cin >> n;

    vector<vector<string>> a(n, vector<string>(n));
    Cell start = {-1, -1, -1};

    for (int z = 0; z < n; z++) {
        for (int x = 0; x < n; x++) {
            cin >> a[z][x];
            for (int y = 0; y < n; y++)
                if (a[z][x][y] == 'S')
                    start = {z, x, y};
        }
    }

    int dz[6] = {-1, 1, 0, 0, 0, 0};
    int dx[6] = {0, 0, -1, 1, 0, 0};
    int dy[6] = {0, 0, 0, 0, -1, 1};

    vector<vector<vector<int>>> d(n, vector<vector<int>>(n, vector<int>(n, -1)));
    queue<Cell> q;

    d[start.z][start.x][start.y] = 0;
    q.push(start);

    while (!q.empty()) {
        Cell v = q.front();
        q.pop();

        if (v.z == 0) {
            cout << d[v.z][v.x][v.y];
            return 0;
        }

        for (int i = 0; i < 6; i++) {
            int z = v.z + dz[i];
            int x = v.x + dx[i];
            int y = v.y + dy[i];

            if (z >= 0 && z < n && x >= 0 && x < n && y >= 0 && y < n &&
                a[z][x][y] != '#' && d[z][x][y] == -1) {
                d[z][x][y] = d[v.z][v.x][v.y] + 1;
                q.push({z, x, y});
            }
        }
    }

    cout << -1;
    return 0;
}
