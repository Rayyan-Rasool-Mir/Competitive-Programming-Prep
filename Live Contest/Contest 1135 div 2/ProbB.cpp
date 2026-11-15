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
        int n, k;
        string s;
        cin>>n>>k>>s;

        int zeros = count(s.begin(), s.end(), '0');
        int ones = n - zeros;

        if(zeros < ones){
            int change = min(k, zeros);
            ones += change;
            zeros -= change;
        } else {
            int change = min(k, ones);
            zeros += change;
            ones -= change;
        }

        long long answer = 1 + (long long)zeros*(zeros+1)/2 + (long long)ones*(ones+1)/2;
        cout<<answer<<endl;
    }
    return 0;
}