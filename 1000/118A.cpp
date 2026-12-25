#include <bits/stdc++.h>
#include <cctype>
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
    string vowels = "aoyeui";

    for (size_t i = 0; i < s.length(); i++) {
        s[i] = tolower(s[i]);

        if (vowels.find(s[i]) != string::npos) {
            continue;
        }

        ans += '.';
        ans += s[i];
    }

    cout << ans << '\n';

    return 0;
}