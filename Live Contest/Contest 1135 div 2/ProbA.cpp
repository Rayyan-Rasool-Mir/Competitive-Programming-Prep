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

        if(n<4){
            cout<<-1<<endl;
            continue;
        }

        vector<int> p(n);
        for(int i = 0; i<n; i++){
            p[i] = i+1;
        }

        swap(p[0], p[3]);

        for(int i = 0; i<n; i++){
            cout<<p[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}