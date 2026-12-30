// https://cses.fi/problemset/task/2205
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

int rec(int n, int b, int x) {
    if (b >= n) {
        for (auto i = 0, xx = x; i < n; ++i) {
            cout << (xx & 1);
            xx >>= 1;
        }
        cout << endl;
        return x;
    }
    x = rec(n, b + 1, x);
    return rec(n, b + 1, x ^ (1 << b));
}

void run() {
    int n;
    cin >> n;

    rec(n, 0, 0);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    run();

    return 0;
}
