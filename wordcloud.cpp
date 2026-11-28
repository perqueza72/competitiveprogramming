#include <bits/stdc++.h>

using namespace std;


int calcFont(int cw, int cmax) {
    return 8+ (40 * (cw - 4) + (cmax - 3)) / (cmax - 4);
}

int main(){

    int n, cmax, total = 0, cw;
    string s;
    // cout << M_PI << endl;

    while(cin >> cmax >> n, n  + cmax){
        total = 0;

        for(int i = 0 ; i< n; i++){
            cin >> s >> cw;

            
            total += calcFont(cw, cmax);
        }


        cout << total << endl;
    }

    return 0;
}