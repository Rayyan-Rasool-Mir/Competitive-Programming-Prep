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
        int a, b, c;
        cin >> a >> b >> c;

        if( (a+b+c) % 3 == 0 && c-a == 2)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}