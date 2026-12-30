// https://cses.fi/problemset/task/1754
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

void run() {
    int t;
    ll a, b;
    cin >> t;
    for (auto i = 0; i < t; ++i) {
        cin >> a >> b;
        if (a < b) swap(a, b);
        // Eventually, we'll walways have to take 2 from the largest pile while it has more coins.
        // Since that decreases the difference by 1, we'll necessarily have to do that |a-b| times,
        // at which point both piles are equal. The remaining total has to be divisibile by 3, since
        // we'll have to do symmetric rounds on both piles (k*(2+1)).
        auto a2 = a - 2 * (a - b);
        auto b2 = b - (a - b);
        if (a2 >= 0 && b2 >= 0 && (a2 + b2) % 3 == 0) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    run();

    return 0;
}
