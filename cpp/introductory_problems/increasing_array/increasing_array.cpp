// https://cses.fi/problemset/task/1094
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

void run() {
    int n;
    ull x;
    ull prev;
    ull acc = 0;
    cin >> n;
    cin >> prev;
    for (auto i = 1; i < n; ++i) {
        cin >> x;
        if (x < prev) {
            acc += prev - x;
        } else {
            prev = x;
        }
    }
    cout << acc << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    run();

    return 0;
}
