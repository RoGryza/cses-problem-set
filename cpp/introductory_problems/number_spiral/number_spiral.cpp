// https://cses.fi/problemset/task/1071
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

void run() {
    int t;
    cin >> t;
    ull i, j;
    for (auto tt = 0; tt < t; ++tt) {
        cin >> i;
        cin >> j;
        if (j >= i) {
            if (j & 1) {
                cout << j * j - i + 1 << endl;
            } else {
                cout << (j - 1) * (j - 1) + i << endl;
            }
        } else {
            if (i & 1) {
                cout << (i - 1) * (i - 1) + j << endl;
            } else {
                cout << i * i - j + 1 << endl;
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    run();

    return 0;
}
