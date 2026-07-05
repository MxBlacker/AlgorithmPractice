#include <iostream>
using namespace std;

// 数据量少得可怜，直接 O(n^3)

int main() {

    int n, arr[1000], vis[20001] = {0}; cin >> n;
    for (int i = 0;i < n;i++) {
        cin >> arr[i];
    }

    int cnt = 0;
    for (int i = 0;i < n;i++) {
        for (int j = i + 1;j < n;j++) {
            int c = arr[i] + arr[j];
            for (int k = 0;k < n;k++) {
                if (arr[k] == c && vis[c] == 0){
                    cnt ++;
                    vis[c] = 1;
                } 
            }
        }
    }

    cout << cnt;
}