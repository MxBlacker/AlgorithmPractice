#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

/*
x and y = gcd(x,y)
cin x
*/

/*
long long gcd(long long a, long long b) {
    while (b) {
        long long t = b;
        b = a % b;
        a = t;
    }
    return a;
}
*/

/*
long long calculate(long long n) {
    long long ans = n;

    for (int i = 1;i * i <= n;i++) {
        if (n % i != 0) continue;
        if (gcd(n, i) == (n & i)) {
            return i;
        }
        long long j = n / i;
        if (gcd(n, j) == (n & j)) {
            ans = min(ans, j);
        }
    }

    return ans;
}
*/

// fuck this shit

long long calculate(long long x) {
    long long lowest_bit = x & -x; // 牛逼了
    return lowest_bit;
}

int main() {
    int N; cin >> N;
    for (int i = 0;i < N;i++) {
        long long num; cin >> num;
        cout << calculate(num) << endl;
    }
}