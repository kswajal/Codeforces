#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int k, n, w;
    cin >> k >> n >> w;

    int sum = k * w * (w + 1) / 2;

    // int sum = 0;

    // for (int i = 1; i <= w; i++) {
    //     sum = sum + (i * k);
    // }

    int borrow = sum - n;

    if (borrow >= 0) {
        cout << borrow << '\n';
    } else {
        cout << "0" << '\n';
    }

    return 0;
}