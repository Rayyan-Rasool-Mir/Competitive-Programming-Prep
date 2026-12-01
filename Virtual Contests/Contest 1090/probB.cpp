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
        vector<int> a(7);
        for(int i=0;i<7;i++){
            cin>>a[i];
        }
        sort(a.begin(),a.end());
        int sum=0;
        for(int i=0;i<6;i++){
            a[i] *= -1;
        }

        for (int i = 0; i < 7; i++)
        {
            sum += a[i];
        }
        cout<<sum<<endl;
    }
    return 0;
}