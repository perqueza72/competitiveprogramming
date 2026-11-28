#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    // frieday -> 1
    // saturday, sunday
    // monday

    int x;
    string s;
    cin >> x >> s >> s;

    if(s == "month"){
        if(x == 30){
            cout << 11;
            return 0;
        }
        if( x == 31){
            cout << 7;
            return 0;
        }

        cout << 12;
    }

    if(s == "week"){
        if(x == 5 || x == 6){
            cout << 53;
        }else {

            cout << 52;
        }
    }



    return 0;
}