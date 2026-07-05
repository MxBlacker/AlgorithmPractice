#include <iostream>
using namespace std;

int horse_x, horse_y, Bx, By;
long long dp[50][50], vis[50][50];
int x_offset[9] = {-2, -2, -1, -1,  1, 1,  2, 2, 0},
    y_offset[9] = {-1,  1, -2,  2, -2, 2, -1, 1, 0};

int main() {

    cin >> Bx >> By >> horse_x >> horse_y;

    for (int i = 0;i < 9;i++) {
        if (horse_x + x_offset[i] >= 0 && horse_y + y_offset[i] >= 0 && horse_x + x_offset[i] <= Bx && horse_y + y_offset[i] <= By) 
            vis[horse_x + x_offset[i]][horse_y + y_offset[i]] = 1;
        else 
            continue;
    }
    
    dp[0][0] = 1;
    for (int x = 1; x <= Bx; x++) {
        if (!vis[x][0])
            dp[x][0] = dp[x-1][0];
        else
            break;
    }
    for (int y = 1; y <= By; y++) {
        if (!vis[0][y])
            dp[0][y] = dp[0][y-1];
        else
            break;
    }

    for (int i = 1;i <= Bx;i++) {
        for (int j = 1;j <= By;j++) {
            if (vis[i][j] == 1) 
                dp[i][j] = 0;
            else 
                dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
        }
    }

    cout << dp[Bx][By] << endl;

}