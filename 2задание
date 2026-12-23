#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> a(n, vector<int>(m));
    vector<vector<int>> dp(n, vector<int>(m));
    vector<vector<char>> path(n, vector<char>(m));

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> a[i][j];

    dp[0][0] = a[0][0];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (i == 0 && j == 0) continue;

            if (i == 0 || (j > 0 && dp[i][j - 1] > dp[i - 1][j])) {
                dp[i][j] = dp[i][j - 1] + a[i][j];
                path[i][j] = 'R';
            } else {
                dp[i][j] = dp[i - 1][j] + a[i][j];
                path[i][j] = 'D';
            }
        }
    }

    string answer = "";
    int i = n - 1, j = m - 1;

    while (i != 0 || j != 0) {
        char step = path[i][j];
        answer += step;
        if (step == 'D') i--;
        else j--;
    }

    reverse(answer.begin(), answer.end());

    cout << dp[n - 1][m - 1] << '\n';
    for (int k = 0; k < answer.size(); k++) {
        if (k) cout << ' ';
        cout << answer[k];
    }
    cout << '\n';

    return 0;
}
