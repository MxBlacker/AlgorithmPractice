#include <iostream>
#include <algorithm>
using namespace std;

int max_subsequence(int seq[], int n, int *startpos, int *endpos){
	int current_max = seq[0], global_max = seq[0];
    int temp_startpos = 0;
	*startpos = 0, *endpos = 0;
	
	for(int i = 1;i < n;i++){
		if(current_max + seq[i] < seq[i]){
		    temp_startpos = i;
			current_max = seq[i];
		}else{
			current_max += seq[i];
		}
		if(global_max < current_max){
			global_max = current_max;
            *startpos = temp_startpos;
			*endpos = i;
		}
	}
	
	return global_max;
}

int main() {

    int T; 
    cin >> T;
    for(int i = 1;i <= T;i++){

        int n; cin >> n;
        int startpos = 0, endpos = 0;
        int seq[100000] = {0};
        for(int j = 0;j < n;j++){
            cin >> seq[j];
        }

        int ans = max_subsequence(seq, n, &startpos, &endpos);
        cout << "Case " << i << ":" << endl;
        cout << ans << " " << startpos + 1 << " " << endpos + 1 << endl << endl;
    }

    
    return 0;
}