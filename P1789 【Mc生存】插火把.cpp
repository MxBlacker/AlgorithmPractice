#include <iostream>
using namespace std;

int torchDir[2][13] = {
    {-2, -1, -1, -1,  0,  0, 0, 0,  1, 1, 1, 2, 0},
    {0 , -1, 0 , 1 , -2, -1, 1, 2, -1, 0, 1, 0, 0},
};

int main () {
    
    int arr[101][101] = {0};
    int n, m, k; cin >> n >> m >> k;

    for (int i = 0;i < m;i++) {
        int x, y; cin >> x >> y;
        for (int j = 0;j < 13;j++) {
            int x_shift = torchDir[0][j], y_shift = torchDir[1][j];
            if (x + x_shift <= n && x + x_shift >= 1 && y + y_shift <= n && y + y_shift >= 1) {
                arr[x + x_shift][y + y_shift] = 1;
            }
        }

    }

    for (int i = 0;i < k;i++) {
        int x, y; cin >> x >> y;
        for (int x_shift = -2;x_shift <= 2;x_shift++) {
            for (int y_shift = -2;y_shift <= 2;y_shift++) {
                if (x + x_shift <= n && x + x_shift >= 1 && y + y_shift <= n && y + y_shift >= 1) {
                    arr[x + x_shift][y + y_shift] = 1;
                }
            }
        }
    }

    int cnt = 0;
    for (int i = 1;i <= n;i++) {
        for (int j = 1;j <= n;j++) {
            if (arr[i][j] == 0) {
                cnt++;
            }
        }
    }

    cout << cnt;
}