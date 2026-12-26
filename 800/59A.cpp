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

    int upper = 0;
    int lower = 0;

    for (char x : s) {
        if (isupper(x)) {
            upper++;
        } else {
            lower++;
        }
    }

    if (upper > lower) {
        for (char &x : s) {
            x = toupper(x);
        }
    } else {
        for (char &x : s) {
            x = tolower(x);
        }
    }

    cout << s << '\n';

    return 0;
}