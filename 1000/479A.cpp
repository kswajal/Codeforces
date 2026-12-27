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

    int a, b, c;
    cin >> a >> b >> c;

    int ans1 = a + b + c;
    int ans2 = a * b * c;
    int ans3 = a * (b + c);
    int ans4 = (a + b) * c;

    int largest = max({ans1, ans2, ans3, ans4});

    cout << largest << '\n';
    return 0;
}