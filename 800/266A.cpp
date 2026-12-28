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

    string s;
    cin >> s;

    int ans = 0;

    for (int i = 1; i < n; i++) {
        if (s[i] == s[i - 1]) {
            ans++;
        }
    }

    cout << ans << '\n';

    return 0;
}