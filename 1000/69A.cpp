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

    int n;
    cin >> n;

    int x, y, z;

    int xi = 0;
    int yi = 0;
    int zi = 0;

    for (int i = 1; i <= n; i++) {
        cin >> x >> y >> z;

        xi += x;
        yi += y;
        zi += z;
    }

    if (xi == 0 && yi == 0 && zi == 0) {
        cout << "YES" << '\n';
    } else {
        cout << "NO" << '\n';
    }

    return 0;
}