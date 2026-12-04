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
        int n, m;
        cin >> n >> m;
        // vector<int> a(n), b(m);

        // for (int i = 0; i < n; i++) {
        //     cin >> a[i];
        // }

        // for (int i = 0; i < m; i++) {
        //     cin >> b[i];
        // }

        bool A = false, B = false;

        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            if (x == 1)
                A = true;
        }

        for (int i = 0; i < m; i++)
        {
            int x;
            cin >> x;
            if (x == 1)
                B = true;
        }

        if (A && B)
            cout << "NO\n";
        else
            cout << "YES\n";
    };

    return 0;
}
