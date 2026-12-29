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
        int n;
        cin >> n;

        int ans = 0;
        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        for (int i = n - 1; i >= 0; i--) {

            bool found = false;

            for (int j = 0; j < i; j++) {
                for (int k = 0; k < i; k++) {
                    if (a[j] + a[k] == a[i]) {
                        found = true;
                        break;
                    }
                }

                if (found) {
                    break;
                }
            }

            if (found) {
                ans++;
            }
        }
        cout << ans << '\n';
    }

    return 0;
}