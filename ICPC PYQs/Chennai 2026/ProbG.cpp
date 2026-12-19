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
        int a, b;
        cin>>a>>b;
        int count = 2;
        long long max = (1ll * a * (a + 1) / 2) + (1ll * b * (b + 1) / 2);

        if(a==2){
            count++;
        }
        if(b==2){
            count++;
        }
        if(a==b && a>=2){
            count += 2;
        }
        else if(abs(a-b) == 1 && min(a,b) >= 2){
            count++;
        }
        
        cout<<max << " " << count << endl;
    }
    return 0;
}