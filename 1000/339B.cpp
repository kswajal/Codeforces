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

    int n, m;
    cin >> n >> m;

    int current = 1;
    int destination = 0;
    ll ans = 0;

    for (int i = 0; i < m; i++) {
        cin >> destination;

        if (destination >= current) {
            ans += destination - current;
        } else {
            ans += n - current + destination;
        }

        current = destination;
    }

    cout << ans << "\n";

    return 0;
}