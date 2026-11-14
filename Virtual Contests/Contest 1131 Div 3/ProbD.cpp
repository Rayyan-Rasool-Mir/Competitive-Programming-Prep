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
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0; i<n; i++){
            cin>>a[i];
        }

        sort(a.begin(), a.end());
        int mid = a[n/2];

        long long cost = 0;

        for(int i = 0; i<n; i++){
            cost += abs(a[i] - mid);
        }

        int op = a[n-1] - a[0];

        cout<< cost<< " " << op << endl;
    }
    return 0;
}