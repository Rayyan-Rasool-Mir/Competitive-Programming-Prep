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

        vector<long long> cost(n + 1, 0);

        for (int i = 0; i < n - 1; i++) {
            long long a, b, wt;

            cin >> a >> b >> wt;

            cost[a] += wt;
            cost[b] += wt;
        }

        long long ans = *min_element(cost.begin() + 1, cost.end());

        cout << ans << '\n';
    }

    return 0;
}
