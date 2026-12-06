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

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, m;
        long long MOD = 998244353;
        cin >> n >> m;

        long long c1 = pow(m, n);

        if (m >= n)
        {
            c1 = (c1 - 1 + MOD) % MOD;
        }

        long long c2 = 0;
        long long limit = min(n, m);

        long long fixedTail = pow(m, n - limit);

        for (long long k = 0; k < limit; k++)
        {

            long long total = pow(m, n - k - 1);

            long long noFixed = pow(m - 1, limit - k - 1);
            noFixed = noFixed * fixedTail % MOD;

            long long ways = (total - noFixed + MOD) % MOD;
            ways = ways * (m - 1) % MOD;

            c2 = (c2 + ways) % MOD;
        }

        cout << (c1 + c2) % MOD << '\n';
    }
    return 0;
}