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
        int n;
        cin >> n;

        for (int i = 1; i <= n; i++)
        {
            if (n == 2 && i == 2)
                cout << 3;
            else if (n == 3 && i == 3)
                cout << 4;
            else
                cout << i;

            if (i == n)
            {
                cout << '\n';
            }
            else
            {
                cout << ' ';
            }
        }
    }

    return 0;
}
