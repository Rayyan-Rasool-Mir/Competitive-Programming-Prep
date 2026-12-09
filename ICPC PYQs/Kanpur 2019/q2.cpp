#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <queue>
#include <stack>
#include <set>
#include <map>
#include <unordered_map>
#include <unordered_set>
#include <deque>
#include <numeric>
#include <cmath>
#include <climits>
using namespace std;
using ll = long long;
const ll MOD = 998244353;

ll normalize(ll x) {
    return (x % MOD + MOD) % MOD;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        ll n, m;
        cin >> n >> m;

        ll sumA = 0, sumB = 0;

        for (ll i = 0; i < n; i++) {
            ll x;
            cin >> x;
            sumA = (sumA + normalize(x)) % MOD;
        }

        for (ll i = 0; i < m; i++) {
            ll x;
            cin >> x;
            sumB = (sumB + normalize(x)) % MOD;
        }

        ll q;
        cin >> q;

        while (q--) {
            int type;
            cin >> type;

            if (type == 1 || type == 2) {
                ll l, r, x;
                cin >> l >> r >> x;

                ll change = (ll)((__int128)(r - l + 1) *
                                 normalize(x) % MOD);

                if (type == 1)
                    sumA = (sumA + change) % MOD;
                else
                    sumB = (sumB + change) % MOD;
            }
            else {
                cout << (sumA * sumB) % MOD << '\n';
            }
        }
    }

    return 0;
}
