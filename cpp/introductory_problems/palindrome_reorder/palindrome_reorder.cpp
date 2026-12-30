// https://cses.fi/problemset/task/1755
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

void run() {
    string in;
    getline(cin, in);
    int count[32] = {0};
    for (auto c : in) {
        ++count[c - 'A'];
    }
    int odd = -1;
    for (auto i = 0; i < 32; ++i) {
        // Only possible to do a palindrome if we can place
        // the only odd count char at the center.
        if (count[i] % 2 == 1) {
            if (odd >= 0 || in.length() % 2 == 0) {
                cout << "NO SOLUTION" << endl;
                return;
            }
            odd = i;
        }
    }
    // format: <all even numbered halves><centered odd (if any)><even numbered halves, backwards>
    for (auto i = 0; i < 32; ++i) {
        if (i == odd) continue;
        for (auto j = 0; j < count[i] / 2; ++j) {
            cout << (char)(i + 'A');
        }
    }
    if (odd >= 0) {
        for (auto i = 0; i < count[odd]; ++i) {
            cout << (char)(odd + 'A');
        }
    }
    for (auto i = 31; i >= 0; --i) {
        if (i == odd) continue;
        for (auto j = 0; j < count[i] / 2; ++j) {
            cout << (char)(i + 'A');
        }
    }
    cout << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    run();

    return 0;
}
