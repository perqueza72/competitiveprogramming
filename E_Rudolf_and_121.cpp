#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t, aux, n;
    cin >> t;
    while(t--){
        cin >> n;
        int v[n];

        for(int i=0; i<n; i++){
            cin >> aux;
            v[i] = aux;
        }

        bool malo =  false;
        int g = -1;
        for(int i=0; i<n; i++){
            if(v[i] == 0 && g == 0){
                g = -1;
            }

            if(v[i] && g == -1){
                g = v[i];
            }else {
                g = v[i] - g;
                
                if(g < 0){
                    malo = true;
                    cout << "NO\n";
                    break;
                }

            }
        }

        if(!malo){
            cout << "YES\n";
        }
    }

    return 0;

}

// 1 3 3 1
// 0 1 2 1

// 1 3 5 5 2
// 0 2 3 2 0