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
        int additional_time = max(abs(abs(a) - abs(b)) - 1, 0);
        int min_time = abs(a) + abs(b);

        cout << min_time + additional_time << "\n";
    }


    return 0;
}

    
    
    
    
    
