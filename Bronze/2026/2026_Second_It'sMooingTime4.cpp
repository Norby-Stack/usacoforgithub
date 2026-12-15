#include <bits/stdc++.h>
using namespace std;

void sol(int K) {
    int N;
    cin >> N;
    string target;
    cin >> target;


    string keystrokes(N, ' ');

    int flip = 0;

    for (int i = N-1;i>=0;i--){
        if (flip == 0) {
            if (target[i] == 'O') {
                keystrokes[i] = 'O';
                flip = 1;
            } else {
                keystrokes[i] = 'M';
            }
        } else {
            if (target[i] == 'O') {
                keystrokes[i] = 'M';
                
            } else {
                keystrokes[i] = 'O';
                flip = 0;
            }
        }
        
    }
    cout << "YES" << endl;
    if (K)
    cout << keystrokes << endl;
}


int main() {
	int T,K;
    cin >> T >> K;

    for (int i = 0;i<T;i++){
        sol(K);
    }

}
