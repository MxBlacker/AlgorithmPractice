#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

#define FOR(x) for(int i = 0;i < x;i++)

bool cmp(string a, string b) {
    return a + b > b + a;
}

int main() {

    int n; string str[25];
    cin >> n;
    FOR(n) cin >> str[i];

    sort(str, str + n, cmp);

    FOR(n) cout << str[i];

}