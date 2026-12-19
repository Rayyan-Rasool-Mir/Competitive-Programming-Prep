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

        for(int i = 1; i<n; i++){
            for(int j = i+1; j<=n; j++){
                cout<<i<<" ";
            }
            cout<< endl;
        }
    }
    return 0;
}