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
        cin >> n;

        vector<long long> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        long long ans = LLONG_MAX;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {

                if (j - i > n / 2) {
                    break;
                }

                if ((i + 1) % 2 == 0 && j == i + 1) {
                    continue;
                }

                long long diff = abs(a[i] - a[j]);

                ans = min(ans, diff);
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
