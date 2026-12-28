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

    int s, n;
    cin >> s >> n;

    int xi, yi;

    vector<pair<int, int>> dragon;

    for (int i = 0; i < n; i++) {
        cin >> xi >> yi;

        dragon.push_back({xi, yi});
    }

    sort(all(dragon));

    for (int i = 0; i < n; i++) {
        if (dragon[i].first < s) {
            s += dragon[i].second;
        } else {
            cout << "NO" << '\n';
            return 0;
        }
    }

    cout << "YES" << '\n';

    return 0;
}