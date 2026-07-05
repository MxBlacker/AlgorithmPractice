#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main() {

    int N; cin >> N;

    for (int _ = 0;_ < N;_++) {

        vector<int> sim, check;
        stack<int> s;
        
        int n; cin >> n;
        for (int i = 0;i < n;i++) {
            int x; cin >> x;
            sim.push_back(x);
        }
        for (int i = 0;i < n;i++) {
            int x; cin >> x;
            check.push_back(x);
        }

        int index = 0;
        for (int i = 0;i < n;i++) {
            s.push(sim[i]);
            while (!s.empty() && s.top() == check[index]) {
                s.pop();
                index++;
            }
        }

        if (s.empty() && index == n) {
            cout << "Yes" << endl;
        } else {
            cout << "No" << endl;
        }
    }

}