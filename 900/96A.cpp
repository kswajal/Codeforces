#include <bits/stdc++.h>
#include <string>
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

    int count = 0;
    char prev = s[0];

    for (size_t i = 0; i < s.length(); i++) {
        if (s[i] == prev) {
            count++;
        } else {
            count = 1;
        }

        prev = s[i];

        if (count >= 7) {
            cout << "YES" << '\n';
            return 0;
        }
    }

    cout << "NO" << "\n";
    
    return 0;
}