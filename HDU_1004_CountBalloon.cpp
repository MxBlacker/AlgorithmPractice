#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

string color_list[100000]; // hhh
int color_index;
int color_cnt[100000];

int search_color(string color){
    for(int i = 0;i < color_index;i++){
        if(color_list[i] == color){
            color_cnt[i]++;
            return i;
        }
    }
    color_cnt[color_index] = 1;
    color_list[color_index] = color;
    color_index++;
    return color_index - 1;
}

void memset_everything(){
    for(int i = 0;i < 12;i++){
        color_list[i] = "";
        color_cnt[i] = 0;
        color_index = 0;
    }
}

int main(){
    int n = -1;

    cin >> n;
    while(n != 0){

        memset_everything();
        string color;
        for(int i = 0;i < n;i++){
            cin >> color;
            search_color(color);
        }

        int max_cnt = color_cnt[0], max_pos = 0;
        for(int i = 1;i < color_index;i++){
            if(color_cnt[i] > max_cnt){
                max_cnt = color_cnt[i];
                max_pos = i;
            }
        }

        cout << color_list[max_pos] << endl;
        cin >> n;
    }

}