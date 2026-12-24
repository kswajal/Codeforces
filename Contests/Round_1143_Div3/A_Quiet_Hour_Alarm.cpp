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

    int t;

    cin >> t;

    for (int i = 0; i < t; i++) {
        
        ll a, b, l, r, k;

        cin >> a >> b >> l >> r >> k;

        if (a >= l && a <= r) {
            a = r + 1;
        }

        for (ll i = 0; i < k - 1; i++) {
            a += b;

            if (a >= l && a <= r) {
                a = r + 1;
            }
        }

        cout << a << '\n';
    }

    return 0;
}