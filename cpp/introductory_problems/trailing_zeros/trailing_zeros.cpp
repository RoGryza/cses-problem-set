// https://cses.fi/problemset/task/1618
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

void run() {
    ull n;
    cin >> n;

    auto z = 0;
    for (ull i = 5; i <= n; i *= 5) {
        z += n / i;
    }
    cout << z << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    run();

    return 0;
}
