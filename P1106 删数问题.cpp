/*
键盘输入一个高精度的正整数 n（不超过 250 位），
去掉其中任意 k 个数字后剩下的数字按原左右次序将组成一个新的非负整数。
编程对给定的 n 和 k，寻找一种方案使得剩下的数字组成的新数最小。
*/

#include <iostream> 
#include <string.h>
using namespace std;

int main() {

    string str; int n;
    cin >> str >> n;

    for (int _ = 0;_ < n;_++) {

        int flag = 0;

        for (int i = 0;i < str.length() - 1;i++) {

            if (str[i] > str[i + 1]) {
                str.erase(str.begin() + i);
                flag = 1;
                break;
            }

        }

        if (flag == 0) { // 说明一直递增，那么删掉最后一个即可
            str.erase(str.end() - 1);
        }

        while(!(str[0] - '0') && str.length() > 1) 
            str.erase(str.begin());
    }

    if (str.empty()) cout << "0";
    else cout << str;
}