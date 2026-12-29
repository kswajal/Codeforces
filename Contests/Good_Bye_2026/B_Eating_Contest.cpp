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

    while (t--) {
        int nrw, m;
        cin >> nrw >> m;

        int x, y;
        cin >> x >> y;

        string gres;

        if (x == 1 || x == nrw || y == 1 || y == m) {
            gres = "Alice";
        } else if ((nrw * m) % 2 == 0) {
            gres = "Alice";
        } else {
            gres = "Bob";
        }

        cout << gres << '\n';
    }

    return 0;
}