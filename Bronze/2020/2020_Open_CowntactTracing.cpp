#include <bits/stdc++.h>
using namespace std;


/*
we can simulate for each number if it is a 1 and then try each K and 
simulate then check if the end result is the same

*/


int main() {
	int N, T;
    cin >> N >> T;
    
    string result;
    cin >> result;

    vector<vector<int>> shakes(T, vector<int>(3));

    for (int i = 0;i<T;i++) {
        cin >> shakes[i][0] >> shakes[i][1] >> shakes[i][2];
        shakes[i][1]--;
        shakes[i][2]--;
    }

    sort(shakes.begin(), shakes.end(),
     [](const vector<int>& a, const vector<int>& b) {
         return a[0] < b[0];
     });


    int amount_pos = 0;
    int smallest_pos = INT_MAX;
    int largest_pos = 0;


    for (int i = 0;i<N;i++) {
        int patient_zero = 0;
        if (result[i] == '1') {
            for (int k = 0;k<=T;k++){
                string simulated_string(N, '0');
                vector<int> shake_counters(N,0);

                simulated_string[i] = '1';

                for (int r = 0;r < T;r++){
                    int a = shakes[r][1];
                    int b = shakes[r][2];

                    bool a_infected = simulated_string[a] == '1';
                    bool b_infected = simulated_string[b] == '1';

                    if (a_infected) {
                        if (shake_counters[a] < k) {
                            simulated_string[b] = '1';
                        }
                        shake_counters[a]++;
                    }

                    if (b_infected) {
                        if (shake_counters[b] < k) {
                            simulated_string[a] = '1';
                        }
                        shake_counters[b]++;
                    }
                    
                }

                if (simulated_string == result) {
                    patient_zero = 1;

                    smallest_pos = min(smallest_pos,k);
                    largest_pos = max(largest_pos,k);

                }


            }




        }
        if (patient_zero == 1) {
            amount_pos++;
        }
    }    

    cout << amount_pos << ' ' << smallest_pos << ' ';

    if (largest_pos == T) {
        cout << "Infinity";
    } else {
        cout << largest_pos;
    }

}
