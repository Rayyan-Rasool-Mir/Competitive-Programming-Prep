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
        string a, b;
        cin >> a >> b;

        set<char> s1(a.begin(), a.end());
        set<char> s2(b.begin(), b.end());

        int ans = s1.size() + s2.size() - 2;

        bool common = false;
        int n = s1.size();

        for (int i = 0; i < n; i++)
        {
            if (s2.count(*next(s1.begin(), i)))
            {
                common = true;
                break;
            }
        }

        if (!common)
        {
            ans++;
        }

        cout << ans << '\n';
    };

    return 0;
}
