
#include <bits/stdc++.h>
using namespace std;

/*
we know that as long as there are 2 same numbers and that there are more numbers that isnt the 2 numbers 
in front of the number on the left then that will be a moo. we can loop from the end of the file 
and we create a map that counts how many times we have seen a number and if we have seen it twice then 
we increment ans by the amount of distint numbers in front of the number 

we can find the amount of distinct numbers in front of the number by
creating a set and looping through the file and adding the number to the set and
then we can store the size of the set in a vector so that we can access it later


as we keep looping we can also check if we have seen the number 3 times and 
if we have then we decrement ans by 1 because we cant have 3 of the same number


*/

int main() {
    int N;
	cin >> N;

    vector<long long> file(N);
    for (long long i = 0;i<N;i++){
        cin >> file[i];
    }
    unordered_map<long long,long long> seen_number_count;
    long long ans = 0;

    vector<pair<long long,long long>> distinct;


    set<long long> before_check;
    vector<long long> before_distinct(N,0);
    for (long long i = 0;i<N;i++){
        before_check.insert(file[i]);
        before_distinct[i] = before_check.size();
                                                     
    }


    for (long long i = N-1;i>=0;i--){
        seen_number_count[file[i]]++;
        if (seen_number_count[file[i]] == 2){
            if (i == 0){
                break;
            }
            ans += before_distinct[i-1];
           
        }else if (seen_number_count[file[i]] == 3){
        
            ans--;
        }
    }
    cout << ans;
}
