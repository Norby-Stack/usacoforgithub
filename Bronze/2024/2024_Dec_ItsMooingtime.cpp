#include <bits/stdc++.h>

using namespace std;

/*

we can first find how many accurances a length of 3 string has and then we loop through each index of the file
changing each character 26 times and checking only the 5 characters it effects.

we only search for the substrings that have at least N of them and satisfy being a moo so if the 5 characters we effected
creates a extra moo and if the amount of that moos is N-1 then that means that it works so we add it to the answer
we also check if the amount of moos already exceed N  then we can also add that to ans
*/


int main() {
    int N, F;
    cin >> F >> N;
    string file;
    cin >> file;
    // creating hashmap


    set<string> ans;
    unordered_map<string,int> hashmap;
    for (int i = 0;i< F-2;i++) {
        string str = file.substr(i, 3);
        hashmap[str]++;
    }

    for (auto& [moo,a] : hashmap) {
       

        if (moo[0] != moo[1] && moo[1] == moo[2] &&
            a >= N) {
            ans.insert(moo);
        }
    }

    
    for (int i = 0;i<F;i++) {
        int lowerend = max(i-2,0);
        int length = min(i+2,F-1)-lowerend+1;
        string effected_segment = file.substr(lowerend, length);
        vector<string> the_moo_segments_before;
        
        int changepos = 2;
        if (i == 0){
            changepos = 0;
        }else if (i == 1){
            changepos = 1;
        } else if (i == F-2) {
            changepos = 2;
        } else if (i == F-1){
            changepos = 2;
        }


        for (int r = 0;r<length-2;r++){
            the_moo_segments_before.push_back(effected_segment.substr(r,3));
        }
        

        

        for (char c = 'a'; c <= 'z'; c++){
            string changed_effected_segment = effected_segment;

            changed_effected_segment[changepos] = c;

            vector<string> the_moo_segments_after;
            for (int r = 0;r<length-2;r++){
                the_moo_segments_after.push_back(changed_effected_segment.substr(r,3));
            }
            
            
            for (int s = 0;s<the_moo_segments_after.size();s++){
                string the_string = the_moo_segments_after[s];
                
                if (the_string[1] == the_string[2] && the_string[1] != the_string[0]){
                    if (hashmap[the_moo_segments_after[s]] == N-1){
                        int before_count = count(
                            the_moo_segments_before.begin(),
                            the_moo_segments_before.end(),
                            the_string
                        );
                        if (hashmap[the_string] == N - 1 && before_count == 0) {
                            ans.insert(the_string);
                        }
                    }
                }
            }
        }
        

    
        
    }
    cout << ans.size() << '\n';
    for (string moo : ans) {
        cout << moo << '\n';
    }

}