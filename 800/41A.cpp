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

    string s, t;
    cin >> s >> t;

    reverse(s.begin(), s.end());

    if (s == t) {
        cout << "YES" << '\n';
    } else {
        cout << "NO" << '\n';
    }

    return 0;
}