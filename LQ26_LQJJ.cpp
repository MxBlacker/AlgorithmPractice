#include <cstdio>
#include <cstdlib>
#include <iostream>
using namespace std;

long long find_max_index(long long arr[], long long len) {
    
    long long max_index = 0;
    for (long long i = 1; i < len; i++) {
        if (arr[max_index] < arr[i]) {
            max_index = i;
        }
    }
    return max_index;

}

long long sum(long long arr[], long long len) {
    long long sum = 0;
    for (long long i = 0; i < len; i++) {
        sum += arr[i];
    }
    return sum;
}

int cal(long long A[], long long len) {

    if (sum(A, len) == 0) return 1;
    if (sum(A, len) % 5) return 0;
    long long team_count = sum(A, len) / 5;
    if (A[find_max_index(A, len)] > team_count) return 0;
    if (len < 5) return 0;

    return 1;

}

long long A[100005];

int main(){

    int T;
    scanf("%d", &T);
    for (int i = 0;i < T;i++) {

        long long n; cin >> n;
        for(int j = 0; j < n; j++) {
            cin >> A[j];
        }
        if (cal(A, n)) printf("T\n");
        else printf("F\n");

    }
    
}