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
    string str;

    cin >> n;

    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            str += "I hate";
        } else {
            str += "I love";
        }

        if (i != n) {
            str += " that ";
        } else {
            str += " it";
        }
    }

    cout << str << '\n';

    return 0;
}