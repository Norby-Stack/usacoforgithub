#include <bits/stdc++.h>
using namespace std;




void sol()  {
    long long A, B, ca, cb, F;
    cin >> A >> B >> ca >> cb >> F;
    
    long long coins_added = 0;

    
    A += (B / cb) * ca;
    B %= cb;
    if (A >= F) {
        cout << 0 << '\n';
        return;
    }

    if (ca < cb) {
        // if A + ca is greater than F
        if (A+ca>= F) {
            coins_added = (F - A) + (cb - B - 1);
            cout << coins_added << endl;
            return;
        } else {
                
            long long exchanges = (F - A - 1) / ca;

            

            coins_added += cb - B;
            A += ca;
            B = 0;
            exchanges -= 1;

            A += exchanges*ca;

            coins_added+= exchanges * cb;
            coins_added += cb-1;
            
            B = cb-1;

            coins_added += F - A;


        }
        cout << coins_added << endl;
        return;
    } else {
        cout << (cb - B - 1) + (F - A) << '\n';
        return;
    }


}


int main () {
    int T;
    cin >> T;

    for (int i = 0;i<T;i++) {
        sol();
    }

    
}