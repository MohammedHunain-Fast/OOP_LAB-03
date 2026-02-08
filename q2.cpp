#include <iostream>
using namespace std;

class WeekDays {
    string Days[7];
    int CurrentDay;

public:
    WeekDays() {
        string d[7] = {"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};
        for(int i=0;i<7;i++) Days[i]=d[i];
        CurrentDay = 0;
    }

    WeekDays(int day) {
        string d[7] = {"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};
        for(int i=0;i<7;i++) Days[i]=d[i];
        CurrentDay = day % 7;
    }

    string getCurrentDay() {
        return Days[CurrentDay];
    }

    string getNextDay() {
        return Days[(CurrentDay + 1) % 7];
    }

    string getPreviousDay() {
        return Days[(CurrentDay + 6) % 7];
    }

    string getNthDayFromToday(int n) {
        return Days[(CurrentDay + n) % 7];
    }
};

int main() {
    WeekDays w(8);
    cout << w.getCurrentDay() << endl;
    cout << w.getNextDay() << endl;
    cout << w.getPreviousDay() << endl;
    cout << w.getNthDayFromToday(20) << endl;
}
