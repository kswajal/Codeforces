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

    ll n, k;
    cin >> n >> k;

    ll number;
    ll oddCount = (n + 1) / 2;

    if (k <= oddCount) {
        number = 2 * k - 1;
    } else {
        number = 2 * (k - oddCount);
    }

    cout << number << '\n';

    return 0;
}