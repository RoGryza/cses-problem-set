// https://cses.fi/problemset/task/1072
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

void run() {
    ull n;
    cin >> n;

    for (ull i = 1; i <= n; ++i) {
        // All permutations = C(i)^2, 2)
        ull perms = (i * i) * (i * i - 1) / 2;
        // Minus 2x3 or 3x2 rectangles: (i-2)*(i-3), times 2 diagonals, times 2 orientations
        if (i >= 3) perms -= (i - 1) * (i - 2) * 2 * 2;

        cout << perms << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    run();

    return 0;
}
