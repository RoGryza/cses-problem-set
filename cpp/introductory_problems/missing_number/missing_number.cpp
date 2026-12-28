// https://cses.fi/problemset/task/1083
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

void run() {
    uint n;
    cin >> n;
    vector<int> found(n);
    for (uint i = 1; i < n; ++i) {
        uint m;
        cin >> m;
        found[m - 1] = 1;
    }
    for (uint i = 0; i < n; ++i) {
        if (found[i]) continue;
        cout << (i + 1) << endl;
        return;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    run();

    return 0;
}
