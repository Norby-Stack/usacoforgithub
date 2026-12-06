#include <bits/stdc++.h>

using namespace std;

int main() {
    int N;
    cin >> N;
    
    vector<int> line(N);
    vector<int> desier(N);

    for (int i = 0;i<N;i++){
        cin >> line[i];
    }
    for (int i = 0;i<N;i++){
        cin >> desier[i];
    }

    vector<int> allcs(N+1,0);
    


    int beg_matches = 0;

    for (int i = 0;i<N;i++){
        if (line[i] == desier[i]){
            beg_matches++;
        }
    }

    //single

    for (int i = 0;i<N;i++){
        int start = i-1;
        int end = i+1;
        int cur_matches = beg_matches;
        allcs[cur_matches]++;

        while (1) {
            if (start >= 0 && end < N){
                int before_matches = 0;
                int after_matches = 0;

                if (desier[start] == line[start])
                before_matches++;
                if (desier[end] == line[end])
                before_matches++;
                if (desier[end] == line[start])
                after_matches++;
                if (desier[start] == line[end])
                after_matches++;

                cur_matches = cur_matches + after_matches - before_matches;

                allcs[cur_matches]++;
                start--;
                end++;

            }
            else {break;}
        }   


    }

    // double

    for (int i = 0;i<N-1;i++){
        int start = i;
        int end = i+1;
        int cur_matches = beg_matches;

        while (1) {
            if (start >= 0 && end < N){
                int before_matches = 0;
                int after_matches = 0;

                if (desier[start] == line[start])
                before_matches++;
                if (desier[end] == line[end])
                before_matches++;
                if (desier[end] == line[start])
                after_matches++;
                if (desier[start] == line[end])
                after_matches++;

                cur_matches = cur_matches + after_matches - before_matches;

                allcs[cur_matches]++;
                start--;
                end++;
            }
            else {break;}
        }   


    }

    for (int i = 0;i<=N;i++){
        cout << allcs[i] << endl;
    }


}