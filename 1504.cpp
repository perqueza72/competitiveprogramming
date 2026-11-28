// https://leetcode.com/problems/count-submatrices-with-all-ones/description/?envType=daily-question&envId=2025-08-28

#include <bits/stdc++.h>

using namespace std;

vector<vector<array<int, 2> > > r;
int n, m;

int rec(int a, int b){
    return a*b;
}

int getPair(vector<vector<int>>& v, int i, int j, int sum, bool row){

    if(i == n || j == m){
        return sum;
    }

    if(v[i][j] == 0){
        return sum;
    }

    if(row){
        r[i][j][row] = getPair(v, i, j + 1, sum + 1, row);
    }else {
        r[i][j][row] = getPair(v, i + 1, j, sum + 1, row);
    }

    return r[i][j][row];
}

int numSubmat(vector<vector<int>>& v) {

    n = v.size(), m = v[0].size();

    r = vector<vector<array<int, 2> > >(n, vector<array<int, 2> >(m, {0, 0}));

    cout << n << " " << m << endl;


    for(int i = 0; i< n; i++){
        for(int j = 0; j < m; j++){
            if(v[i][j]){
                getPair(v, i, j, 0, 1);
                getPair(v, i, j, 0, 0);
            }
        }
    }



    int grosor;
    for(int i=0; i<n; i++){
        grosor                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          

        for(int j = 0; j<m; j++){
            auto val = r[i][j];
            val[0] val[1]

            cout << "{" << r[i][j][0] << "," << r[i][j][1] << "} ";
        }
        cout << "\n";
    }

    return 0;
}

int main(){
    vector<vector<int>> v = {{0,1,1,0},{0,1,1,1},{1,1,1,0}};

    cout << v[0][1] << endl;

    cout << numSubmat(v) << endl;

    return 0;
}
