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
        long long n;
        cin >> n;

        while (n % 2 == 0) {
            n /= 2;
        }

        if (n > 1) {
            cout << "YES" << '\n';
        }
        else {
            cout << "NO" << '\n';
        }
    }

    return 0;
}