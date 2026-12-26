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
        string s;

        cin >> n >> s;

        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == 'B') {
                ans++;
            } else if (i + 1 < n && s[i] == 'R' && s[i + 1] == 'R') {
                ans++;

                i++;
            }
        }
        cout << ans << '\n';
    }

    return 0;
}