#include <iostream>
#include <queue>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cin >> n;

    priority_queue<long long, vector<long long>, greater<long long>> q;

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        q.push(x);
    }

    long long sum = 0;

    while (q.size() > 1) {
        long long a = q.top();
        q.pop();

        long long b = q.top();
        q.pop();

        long long c = a + b;
        sum += c;
        q.push(c);
    }

    cout << fixed << setprecision(2) << sum * 0.05;
    return 0;
}
