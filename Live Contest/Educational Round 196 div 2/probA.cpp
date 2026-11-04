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
        int l, r;
        cin>>l>>r;

        int n = r - l + 1;
        int s = n * (l + r) / 2;

        if(l<=s && s<=r){
            cout<< 0 <<endl;
            continue;
        }

        int lnum, rnum, target;

        if(s>r){
            lnum = l;
            rnum = r-1;
            target = s-r;
        }
        else{
            lnum = l +1;
            rnum = r;
            target = s-l;
        }

        for (int i = 1; i < n; i++)
        {
            int min = i*(2*lnum + i-1)/2;
            int max = i*(2*rnum - i + 1)/2;

            if(min<=target && target<=max){
                cout<< i <<endl;
                break;
            }
        }
        
    }
    return 0;
}
