#include <iostream>
using namespace std;

const int MOD = 998244353;

int main() {
    long long n;
    cin >> n;
    
    long long pow2n = 1;
    for (int i = 0; i < n; i++) {
        pow2n = pow2n * 2 % MOD;
    }
    
    long long sum = (1 + n) % MOD;
    long long comb2 = n * (n - 1) / 2 % MOD;
    sum = (sum + comb2) % MOD;
    
    long long ans = (pow2n - sum + MOD) % MOD;
    ans = ans * 2 % MOD;
    
    cout << ans << endl;
    
    return 0;
}
