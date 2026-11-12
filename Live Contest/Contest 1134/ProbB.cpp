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
        int n;
        cin>>n;
        string s;
        cin>>s;
        int ans = 0;
        if(s[0] == 'B'){
            ans++;
        }

        for(int i = 1; i < n; i++){
            if(s[i] == s[i-1]){
                ans++;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}