#include <bits/stdc++.h>
using namespace std;




int main() {
    int N,K;
    cin >> N >> K;

    vector<vector<int>> photos(N-K+1, vector<int>(N-K+1, 0));
    vector<vector<int>> beauty(N, vector<int>(N, 0));


    int Q;
    cin >> Q;

    int max_beaut = 0;

    for (int i = 0;i<Q;i++) {
        int r, c, v;
        cin >> r >> c >> v;

       

        int dif = v-beauty[r-1][c-1];
        beauty[r-1][c-1] = v;

        for (int a = max(0,r-K);a<=min(N-K,r-1);a++) {
            for (int b = max(0,c-K);b<=min(N-K,c-1);b++) {
                photos[a][b] += dif;
                max_beaut = max(max_beaut, photos[a][b]);
            }
        }
        cout << max_beaut << endl;

    }
    

}