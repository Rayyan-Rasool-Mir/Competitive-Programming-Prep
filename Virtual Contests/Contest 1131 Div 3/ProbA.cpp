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
        int n, m;
        cin>>n >>m;
        string p, q;
        cin>>p >>q;

        vector<int> a(26, 0), b(26, 0);

        for(int i=0; i<n; i++){
            a[p[i]-'a']++;
        }
        for(int i=0; i<m; i++){
            b[q[i]-'a']++;
        }

        bool flag = true;

        for(int i=0; i<26; i++){
            int exp = b[i];

            if(i == 's' - 'a' || i == 'i' - 'a'|| i == 'x' - 'a'){
                exp++;
            }
            if(a[i] != exp){
                flag = false;
                break;
            }
        }
        cout << (flag ? "YES" : "NO") << endl;
    }
    return 0;
}
