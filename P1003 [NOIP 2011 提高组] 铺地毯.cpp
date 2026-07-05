#include <iostream>
using namespace std;

int n, check_x, check_y;
int start_xy[10005][2], end_xy[10005][2];

int main() {

    cin >> n;
    for (int i = 1;i <= n;i++) {
        int ex, ey;
        cin >> start_xy[i][0] >> start_xy[i][1] >> ex >> ey;
        end_xy[i][0] = start_xy[i][0] + ex;
        end_xy[i][1] = start_xy[i][1] + ey;
    }
    cin >> check_x >> check_y;

    int latest_carpet = -1;
    for (int i = n; i >= 1; i--) {
        if (start_xy[i][0] <= check_x && start_xy[i][1] <= check_y && 
            end_xy[i][0] >= check_x && end_xy[i][1] >= check_y){
            latest_carpet = i;
            break;
        }
    }

    cout << latest_carpet;
}