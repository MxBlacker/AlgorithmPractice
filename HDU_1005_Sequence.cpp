#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

/**
 *@note 估摸着乘法太多了导致TLE，可能用快速幂会更好一点
 */

int calculate(int n, int A, int B){

    if(n <= 2) return 1;

    int a = 1, b = 1, c;
    for(int i = 3;i <= n;i++){
        c = (A * b + B * a) % 7;
        a = b; b = c;
    }
    return c;
}

int main(){
    
    int n, A, B;
    cin >> A >> B >> n;
    while(A != 0 && B != 0 && n != 0){
        cout << calculate(n, A, B) << endl;
        cin >> A >> B >> n;
    }

}