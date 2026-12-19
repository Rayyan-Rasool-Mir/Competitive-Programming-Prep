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

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        long long k;
        cin >> n >> k;

        long long mn = LLONG_MAX;
        long long mx = LLONG_MIN;

        set<long long> distinct;

        for (int i = 0; i < n; i++) {
            long long x;
            cin >> x;

            mn = min(mn, x);
            mx = max(mx, x);
            distinct.insert(x);
        }

        if (distinct.size() == 1)
            cout << 0 << '\n';
        else if (distinct.size() == 2)
            cout << mx - mn + k << '\n';
        else
            cout << mx - mn + 2 * k << '\n';
    }

    return 0;
}
