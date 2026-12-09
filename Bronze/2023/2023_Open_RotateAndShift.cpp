#include <bits/stdc++.h>
using namespace std;

int main(){
    int N, K, T;
    cin >> N >> K >> T;

    vector<int> swap_pos(K);
    for (int i = 0;i<K;i++){
        cin >> swap_pos[i];
    }

    vector<int> cow_pos(N);

    int r = 0;

    for (int i = 0;i<N;i++){
        int pos = i;
        
        while (r + 1 < K && swap_pos[r + 1] <= pos) {
        r++;
        }

        int tel1 = swap_pos[r];
        int tel2;

        if (r + 1 < K) {
            tel2 = swap_pos[r + 1];
        } else {
            tel2 = swap_pos[0] + N;
        }



        int time_left = T;
        time_left -= (pos-tel1);

        int gap = tel2 - tel1;

        if (time_left > 0) {
            int jumps = (time_left + gap - 1) / gap;
            pos += jumps * gap;
        }

        pos %= N;

        cow_pos[pos] = i;

    }

    for (int i = 0; i < N; i++) {
        
        cout << cow_pos[i] << ' ';;
    }


    

}