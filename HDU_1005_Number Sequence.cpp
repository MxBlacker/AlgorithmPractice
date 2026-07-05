#include <iostream>
#include <vector>
using namespace std;

int main() {

    while (1) {

        int A, B, n, ans;
        vector< vector<int> > vis(7, vector<int>(7, 0));
        cin >> A >> B >> n;

        if (A == 0 && B == 0 && n == 0) return 0;

        if (n == 1 || n == 2) ans = 1;
        else {

            int a = 1, b = 1, cycle_count = 0;
            vis[a][b] = 1;

            ans = (A * a + B * b) % 7; 
            cycle_count++; 
            b = a;
            a = ans;

            while (!vis[a][b]){ 
                vis[a][b] = 1;
                ans = (A * a + B * b) % 7;
                cycle_count++;
                b = a;
                a = ans;
            }

            int remain = (n - 2) % cycle_count;
            if (remain == 0) remain = cycle_count;

            a = 1, b = 1;
            for (int i = 0;i < remain;i++) {
                ans = (A * a + B * b) % 7;
                b = a;
                a = ans;
            }

        }
        cout << ans << endl;

    }
}

