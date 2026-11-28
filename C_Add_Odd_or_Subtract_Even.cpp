#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t, a, b;
    cin >> t;
    while(t--){
        cin >> a >> b;
        if(a == b){
            cout << "0\n";
            continue;
        }

        if(b > a && abs(b-a) % 2 == 1){
            cout << "1\n";
            continue;
        }else if (a > b && (b-a) % 2 == 0) {
                cout << "1\n";
                continue;
        }


        

        cout << "2\n";
    }

    return 0;
}