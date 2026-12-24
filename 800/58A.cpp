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

    string target = "hello";

    int j = 0;

    for (size_t i = 0; i < s.length(); i++) {
        if (j < 5 && s[i] == target[j]) {
            j++;
        }
    }

    if (j == 5) {
        cout << "YES" << '\n';
    } else {
        cout << "NO" << '\n';
    }
    return 0;
}