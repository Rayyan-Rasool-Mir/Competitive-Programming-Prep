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
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin>>a[i];
        }
        sort(a.begin(), a.end());
        vector<int> left, right, middle;

        for (int i = 0; i < n; i++)
        {
            int j = i;

            while (j<n && a[j] == a[i])
            {
                j++;
            }
            int freq = j - i;
            
            left.push_back(a[i]);

            if(freq>=2){
                right.push_back(a[i]);
            }

            for(int k = 2; k<freq; k++){
                middle.push_back(a[i]);
            }
            i=j-1;
        }
        reverse(right.begin(), right.end());

        int ans = left.size() + right.size();

        cout<<ans<<"\n";

        for(int i =0; i<left.size(); i++){
            cout<<left[i]<<" ";
        }
        for(int i =0; i<middle.size(); i++){
            cout<<middle[i]<<" ";
        }
        for(int i =0; i<right.size(); i++){
            cout<<right[i]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}