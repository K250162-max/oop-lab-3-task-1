#include <iostream>
#include <string>
using namespace std;

class WeekDays {
private:
    string Days[7];
    int CurrentDay;

    void fillDays() {
        Days[0] = "Sunday";
        Days[1] = "Monday";
        Days[2] = "Tuesday";
        Days[3] = "Wednesday";
        Days[4] = "Thursday";
        Days[5] = "Friday";
        Days[6] = "Saturday";
    }

public:
    WeekDays() {
        fillDays();
        CurrentDay = 0;
    }

    WeekDays(int day) {
        fillDays();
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
    WeekDays today(8);

    cout << "Current Day: " << today.getCurrentDay() << endl;
    cout << "Next Day: " << today.getNextDay() << endl;
    cout << "Previous Day: " << today.getPreviousDay() << endl;
    cout << "Day after 20 days: " << today.getNthDayFromToday(20) << endl;

    return 0;
}

