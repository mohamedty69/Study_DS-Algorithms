#include <algorithm>
#include <iostream>
#include <map>
#include <unordered_set>
#include <vector>
using namespace std;

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int n,q;
    cin >> n >> q;
    int a[n+1] = {};
    for(int i=1;i<=n;i++) {
        cin >> a[i];
    }
    for(int i=1;i<=n;i++) {
        a[i] =a[i] + a[i-1];
    }
    vector<int> nums;
    nums = {1,2,5,3,6,7};
    while(q--) {
        int l,r;
        cin >> l >> r;
        cout << abs(a[r] - a[l-1]) << endl;
    }
    return 0;
}