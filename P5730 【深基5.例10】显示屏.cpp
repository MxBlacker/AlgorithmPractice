#include <iostream>
using namespace std;

string num[5][10] = {
    {"XXX", "..X", "XXX", "XXX", "X.X", "XXX", "XXX", "XXX", "XXX", "XXX"},
    {"X.X", "..X", "..X", "..X", "X.X", "X..", "X..", "..X", "X.X", "X.X"},
    {"X.X", "..X", "XXX", "XXX", "XXX", "XXX", "XXX", "..X", "XXX", "XXX"},
    {"X.X", "..X", "X..", "..X", "..X", "..X", "X.X", "..X", "X.X", "..X"},
    {"XXX", "..X", "XXX", "XXX", "..X", "XXX", "XXX", "..X", "XXX", "XXX"},
};

int main() {
    
    int N; string str;
    cin >> N; cin >> str;

    for (int i = 0;i < 5;i++) {
        for (int j = 0;j < N - 1;j++) {
            cout << num[i][str[j] - '0'];
            cout << ".";
        }
        cout << num[i][str[N - 1] - '0'] << endl;
    }

}