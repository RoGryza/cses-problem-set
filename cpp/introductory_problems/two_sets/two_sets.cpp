// https://cses.fi/problemset/task/1092
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

void run() {
    int n;
    cin >> n;
    vector<int> a;
    ull sa = 0;
    vector<int> b;
    ull sb = 0;
    for (auto i = n; i >= 1; --i) {
        if (sa < sb) {
            sa += i;
            a.push_back(i);
        } else {
            sb += i;
            b.push_back(i);
        }
    }
    if (sa != sb) {
        cout << "NO" << endl;
        return;
    }

    cout << "YES" << endl;
    cout << a.size() << endl;
    for (auto i : a) cout << i << " ";
    cout << endl;
    cout << b.size() << endl;
    for (auto i : b) cout << i << " ";
    cout << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    run();

    return 0;
}
