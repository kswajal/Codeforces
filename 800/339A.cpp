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

    string s;
    cin >> s;

    string ans = "";

    for (int i = 0; i < s.length(); i++) {
        if (s[i] != '+') {
            ans += s[i];
        }
    }

    sort(ans.begin(), ans.end());

    for (int i = 0; i < ans.length(); i++) {
        cout << ans[i];

        if (i != ans.length() - 1) {
            cout << "+";
        }
    }

    cout << '\n';

    return 0;
}