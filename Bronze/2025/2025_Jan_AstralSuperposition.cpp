#include <bits/stdc++.h>
using namespace std;

/*
We create the image before and 1 for uncertain and 0 for no star and 2 for a star

for the photo a white cannot have a 2 on the same cell in the before image
but it could have a 2 on the cell that would shift into it because it could dissapear
so we set the before cell it is on to 0 but not change the other cell

for a photo that is black there needs to be a 2 on the before and after since they both have to be 2
we check if we can set the 2 cells to both be 2 so they cant be 0

for grey it would best if the cell after the transition that is on the cell is already
2 because that way we dont have to make the before cell a 2 if it is a 0 then 
we set the before cell to a 2 

if we have any contradictions like we need a 2 in this position but it is already
a 0 then we need to return -1 

we have ans and increment everytime we add a 2


*/


void sol()
{
int N, A, B;
cin >> N >> A >> B;

vector<vector<char>> photo(N, vector<char>(N));

for (int i = 0;i<N;i++){
    for (int r = 0;r<N;r++){
        cin >> photo[i][r];
    }
}

vector<vector<int>> before(N, vector<int>(N,1));

int ans = 0;

for (int i = 0;i<N;i++){
    for (int r = 0;r<N;r++){
        char c = photo[i][r];

        if (c == 'W'){
            // we set the before cell current position to 0 which means no star

            before[i][r] = 0;
        } else if (c == 'B') {
            if (i-B < 0 || r-A < 0){
                cout << -1<< endl;
                return;
            }
            if (before[i-B][r-A] == 0){
                cout << -1<< endl;
                return;
            
            } else if (before[i-B][r-A] == 1){
                before[i-B][r-A] = 2;
                ans++;
            }

            if (before[i][r] == 1){
                before[i][r] = 2;
                ans++;
            }
           
        } else {
            
            if (i-B < 0 || r-A < 0){
                before[i][r] = 2;
                ans++;
            }
        
            else if (before[i-B][r-A] != 2){
                before[i][r] = 2;
                ans++;

            }
            
            
        }
    }
}
cout << ans<< endl;




}

int main() {
	int T;
    cin >> T;

    for (int i = 0;i<T;i++){
        sol();
    }
}
