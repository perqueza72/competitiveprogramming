#include <bits/stdc++.h>

using namespace std;

int main(){

    array<string, 12> months = {"january", "february", "march", "april", "may", "june", "july", "august", "september", "october", "november", "december"};
    array<string, 7> days = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};

    int day, year;
    string month;
    cin >> day >> month >> year;
    
    transform(month.cbegin(), month.cend(), month.begin(), ::tolower);
    auto it = find(months.begin(), months.end(), month);

    tm t = {};
    t.tm_year = year - 1900;
    t.tm_mday = day;
    t.tm_mon = it-months.begin();

    time_t parsed_time = mktime(&t);
    tm * time_out = localtime(&parsed_time);
    cout << days[time_out->tm_wday] << " " << difftime(time(nullptr), parsed_time)/60/60/24 << endl;

    return 0;

}