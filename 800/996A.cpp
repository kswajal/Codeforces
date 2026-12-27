#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#define pb push_back
#define all(x) (x).begin(), (x).end()

const ll MOD = 1'000'000'007LL;
const ll INF = 1e18;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;

    ll bill = 0;

    if (n >= 100) {
        bill += n / 100;

        n = n % 100;
    }
    if (n >= 20) {
        bill += n / 20;

        n = n % 20;
    }
    if (n >= 10) {
        bill += n / 10;

        n = n % 10;
    }
    if (n >= 5) {
        bill += n / 5;

        n = n % 5;
    }
    if (n >= 1) {
        bill += n / 1;

        n = n % 1;
    }

    cout << bill << '\n';

    return 0;
}