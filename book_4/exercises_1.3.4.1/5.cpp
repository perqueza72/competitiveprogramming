#include <bits/stdc++.h>

using namespace std;

struct Date{
    int dd;
    int mm;
    int yy;

    Date(int dd, int mm, int yy){
        this->dd = dd;
        this->mm = mm;
        this->yy = yy;
    }

    string display(){
        std::stringstream ss;
        ss << "(" << to_string(this->dd);
        // string s = '(' +  + '),(' + to_string(this->mm) + '),(' + to_string(this->yy) + ')';
        return   ss.str();
    }
};

bool comp(const Date &a, const Date &b){
    return true;
}

int main(){

    int n, d, m, y;
    vector<Date> v = vector<Date >();

    scanf("%d/n", &n);
    for(int i=0; i< n; i++){
        scanf("(%d,%d,%d)\n", &d, &m, &y);
        
        
        v.push_back(Date(d, m, y));
    }



    sort(v.begin(), v.end(), comp);
    for(auto u: v)
        cout << u.display() << endl;

    return 0;
}