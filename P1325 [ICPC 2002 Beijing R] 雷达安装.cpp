#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
#define FOR(x) for(int i = 0;i < x;i++)

struct node {
    double x; double y;
    double left; double right;
} island[1000];

bool cmp (node a, node b) {
    return a.right > b.right;
}

int main() {

    int n, d;
    cin >> n >> d;
    FOR(n) cin >> island[i].x >> island[i].y;

    for (int i = 0;i < n;i++) {
        // 无解的情况
        if (island[i].y > d) {
            cout << -1;
            return 0;
        }

        // 计算左右边界
        island[i].left  = island[i].x - sqrt(d * d - island[i].y * island[i].y);
        island[i].right = island[i].x + sqrt(d * d - island[i].y * island[i].y);
    }

    // 这里我们按右端点排序，思考后，我们发现将雷达放在最两边的位置上总是最佳的，因为这总能照顾到更多的雷达。
    sort(island, island + n, cmp);

    

}