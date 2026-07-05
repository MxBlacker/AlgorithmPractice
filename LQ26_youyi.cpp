#include <cstdio>
using namespace std;

long long cal(long long N, long long X, long long Y) {

    if (X > Y)  return 0;
    return Y - X + 1;

}

int main(){

    int n;
    scanf("%d", &n);
    
    for (int i = 0;i < n;i++) {
        long long N, X, Y;
        scanf("%lld %lld %lld\n", &N, &X, &Y);
        printf("%lld\n", cal(N, X, Y));
    }
    
}