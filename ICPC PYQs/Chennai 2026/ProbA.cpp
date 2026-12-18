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
    while (t--){
        int n, x;
        cin>> n >> x;

        vector<long long> a(n);
        vector<long long> suffix(n+1, 0);
        for (int i = 0; i < n; i++){
            cin >> a[i];
        }

        for (int i = n - 1; i >= 0; i--)
        {
            suffix[i] = suffix[i + 1] + a[i] - 1;
        }
        long long y=x;
        long long profit=0;
        long long ans=0;

        for (int i = 0; i < n; i++)
        {
            if (a[i] <= y)
            {
                y -= a[i];
            }
            else{
                ans = max(ans, profit + suffix[i+1]); 
                profit += a[i] - max(1ll, y);
            }
        }
        ans = max(ans, profit);
        cout<<ans<< "\n";

    }
    return 0;
}