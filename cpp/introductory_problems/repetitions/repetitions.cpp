// https://cses.fi/problemset/task/1069
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

void run() {
    string s;
    getline(cin, s);
    auto prev = '\0';
    auto current = 0;
    auto best = 0;

    for (char c : s) {
        if (c == prev) {
            ++current;
            continue;
        }
        if (current > best) {
            best = current;
        }
        current = 1;
        prev = c;
    }
    if (current > best) {
        best = current;
    }
    cout << best << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    run();

    return 0;
}
