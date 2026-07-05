#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {

    int n; cin >> n;
    vector< vector<int> > arr(n, vector<int>(n));
    vector< vector<int> > prefix(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
            prefix[i][j] = arr[i][j];
            if (i > 0) prefix[i][j] += prefix[i - 1][j];
            if (j > 0) prefix[i][j] += prefix[i][j - 1];
            if (i > 0 && j > 0) prefix[i][j] -= prefix[i - 1][j - 1];
        }
    }

    int ans = -0xfffffffe;
    for (int x1 = 0; x1 < n; x1++) {
        for (int y1 = 0; y1 < n; y1++) {
            for (int x2 = x1; x2 < n; x2++) {
                for (int y2 = y1; y2 < n; y2++) {

                    int sum = prefix[x2][y2];
                    if (x1 > 0) sum -= prefix[x1 - 1][y2];
                    if (y1 > 0) sum -= prefix[x2][y1 - 1];
                    if (x1 > 0 && y1 > 0) sum += prefix[x1 - 1][y1 - 1];

                    ans = max(ans, sum);
                }
            }
        }
    }

    cout << ans;

    
}