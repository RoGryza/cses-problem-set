// https://cses.fi/problemset/task/1617
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

void run() {
    const ull M = 1000000007;
    int n;
    cin >> n;
    ull acc = 1;
    for (auto i = 0; i < n; ++i) {
        acc = (acc * 2) % M;
    }
    cout << acc << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    run();

    return 0;
}
