#include <iostream>
#include <cstring>

using namespace std;

int main() {
    int N; cin >> N;
    for (int _ = 0;_ < N;_++) {

        string map[500] = {" "};
        int n, m; cin >> n >> m;
        
        for (int i = 0;i < n;i ++) 
            cin >> map[i];
        
        int flag = 1;
        for (int i = 0;i < n;i++) {
            for (int j = 0;j < m;j++) {

                if (map[i][j] == '$') continue;

                int cur_color = map[i][j], rect_start_x = j, rect_start_y = i;
                map[i][j] = '$'; // 标记vis

                int max_width = j;
                while (max_width + 1 < m && map[i][max_width + 1] == cur_color){ // 找最大宽度
                    map[i][max_width + 1] = '$'; // 标记vis
                    max_width++;
                } 

                if (rect_start_x - 1 >= 0 && map[rect_start_y][rect_start_x - 1] == cur_color) {
                    flag = 0; break;
                }

                // 这时候 j 就是最大宽度的下标，下面如果扫到一个同色的，那这一行就必须同色到最大宽度
                // 接下来往下遍历，能到最大宽度就过，扫不到就直接flag = 0
                int y_shift = 1;
                while (flag && (rect_start_y + y_shift) < n) {

                    if (map[rect_start_y + y_shift][rect_start_x] == cur_color) { // 说明这一行应该是矩阵的一行

                        for (int k = rect_start_x;k <= max_width;k++) { // 这一行
                            if (map[rect_start_y + y_shift][k] != cur_color) { // 发现不对的
                                flag = 0; break;
                            }
                            map[rect_start_y + y_shift][k] = '$'; // 标记一下属于某个矩形了
                        }

                        if (rect_start_x + 1 < m && map[rect_start_y + y_shift][max_width + 1] == cur_color) { // 比最大宽度大的 右边
                            flag = 0; break;
                        } 
                        if (rect_start_x - 1 >= 0 && map[rect_start_y + y_shift][rect_start_x - 1] == cur_color) { // // 比最大宽度大的 左边
                            flag = 0; break;
                        }

                    } else { // 这一行不是矩形的

                        for (int k = rect_start_x;k <= max_width;k++) { // 扫
                            if (map[rect_start_y + y_shift][k] == cur_color) { // 发现不对的
                                flag = 0; break;
                            }
                        }
                        break; // 没必要扫下去了，下面没了

                    }

                    y_shift++;

                }
            }
        }
        if (flag == 0) {
            cout << "No" << endl;
        } else {
            cout << "Yes" << endl;
        }
    }
}
