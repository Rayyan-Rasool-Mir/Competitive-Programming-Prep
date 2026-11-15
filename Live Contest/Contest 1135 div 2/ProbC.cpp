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

const long long MOD = 1e9 + 7;

long long power(long long a, long long b)
{
    long long ans = 1;

    while (b > 0)
    {
        if (b & 1)
            ans = (ans * a) % MOD;

        a = (a * a) % MOD;
        b /= 2;
    }

    return ans;
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<long long> a(n);

        for (int i = 0; i < n; i++)
            cin >> a[i];

        sort(a.rbegin(), a.rend());

        long long ans = 1;

        for (int i = 0; i < n; i++)
        {
            if (i < n - 1 && a[i] == a[i + 1])
                break;

            ans = (ans + power(a[i] - 1, i + 1)) % MOD;
        }

        cout << ans << '\n';
    }

    return 0;
}
