#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    int t; cin >> t;
    for (int _ = 0;_ < t;_++) {

        long long n, x, y, z, ans = 0; 
        cin >> n >> x >> y >> z;
        vector<long long> a(n);

        for (int i = 0;i < n;i++) 
            cin >> a[i];
        
        sort(a.begin(), a.end());

        if (z > x + y) { 
            // 这时候可以配对 x + y 对花
            // 这样想，我们要尽可能让大的美观度浪费，也就是没法匹配，有 z - x - y 的植物没法匹配
            // 分配 x + y 到尽可能小的值，z到尽可能大的值就行？
            for (int i = 0;i < x + y;i++) 
                ans += a[i];
            for (int i = n - 1;i >= n - x - y;i--) 
                ans += a[i];

        } else {
            // 这时候是可以全匹配的吗？偶数就累加即可
            // 奇数的情况显然会留下一个最小的
            for (int i = 0;i < n;i++) {
                ans += a[i];
            }
            if (n % 2 == 1) {
                ans -= a[0];
            }
        }

        cout << ans << endl;
    }

}