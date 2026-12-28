// https://cses.fi/problemset/task/1070
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

void run() {
    int n;
    cin >> n;
    if (n > 1 && n < 4) {
        cout << "NO SOLUTION" << endl;
        return;
    }

    for (auto m = 2; m <= n; m += 2) {
        cout << m << " ";
    }
    for (auto m = 1; m <= n; m += 2) {
        cout << m << " ";
    }

    cout << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    run();

    return 0;
}
