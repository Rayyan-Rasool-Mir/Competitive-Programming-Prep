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

        for(int i = 0; i<n; i++){
            cout<<i+1<<" ";
        }cout<<endl;
        cout << n + 1 << " 1 ";
        for(int i = n+2; i<2*n; i++){
            cout<<i<<" ";
        }cout<<endl;
    }
    return 0;
}