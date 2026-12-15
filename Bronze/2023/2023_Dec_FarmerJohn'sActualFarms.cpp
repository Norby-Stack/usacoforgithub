#include <bits/stdc++.h>
using namespace std;

long long sol() {
    int N;
    cin >> N;

    vector<vector<long long>> stats(N, vector<long long>(3));

    for (int i = 0; i < N; i++) {
        cin >> stats[i][1];
    }
    for (int i = 0; i < N; i++) {
        cin >> stats[i][2];
    }
    for (int i = 0; i < N; i++) {
        cin >> stats[i][0];
    }

    sort(stats.begin(), stats.end(),
         [](const vector<long long>& a, const vector<long long>& b) {
             return a[0] > b[0];
         });

    long long low = 0;
    long long high = LLONG_MAX;

    for (int i = 1; i < N; i++) {
        long long h1 = stats[i - 1][1];
        long long a1 = stats[i - 1][2];
        long long h2 = stats[i][1];
        long long a2 = stats[i][2];

        if (h2 <= h1) {
            if (a2 <= a1) {
                high = -1;
            } else {
                low = max(low, (h1 - h2) / (a2 - a1) + 1);
            }
        } else if (a2 < a1) {           
            high = min(high, (h2 - h1 - 1) / (a1- a2));
        }
    }
 
    if (low <= high) {
        return low;
    } else {
        return -1;
    }
}

int main() {
    int T;
    cin >> T;

    while  (T--) {
        cout << sol() << endl;
    }
}