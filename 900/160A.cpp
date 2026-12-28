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

    vector<int> a(n);
    int total = 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        total += a[i];
    }

    sort(a.rbegin(), a.rend());

    int sum = 0;
    int count = 0;

    for (int i = 0; i < n; i++) {
        sum += a[i];
        count++;

        if (sum > total - sum) {
            break;
        }
    }

    cout << count << '\n';

    return 0;
}