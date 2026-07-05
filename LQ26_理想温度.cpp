#include <cstdio>
#include <cstdlib>
#include <iostream>
using namespace std;

int N, A[200000], B[200000], sub[200000], dp[2000][2000];

int main(){

    cin >> N;
    for (int i = 0;i < N;i++) cin >> A[i];
    for (int i = 0;i < N;i++){
         cin >> B[i];
         sub[i] = A[i] - B[i];
    }

    // 显然有转移方程 dp[l][r]=

}