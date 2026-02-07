#include <iostream>
#include <string>
using namespace std;

class CricketPlayer {
    string name;
    int jerseyNumber;
    float battingAverage;

public:
    CricketPlayer(string name, int jerseyNumber, float battingAverage) {
        this->name = name;
        this->jerseyNumber = jerseyNumber;
        this->battingAverage = battingAverage;
    }
    void improveAverage(int runs) {
        battingAverage += runs * 0.1;
    }
    void playMatch(int runsScored) {
        battingAverage = (battingAverage + runsScored) / 2;
    }
    void displayPlayerStats() {
        cout << "Name: " << name << endl;
        cout << "Jersey Number: " << jerseyNumber << endl;
        cout << "Batting Average: " << battingAverage << endl;
        cout << "This batting average is more consistent than Karachi's weather!" << endl;
        cout << "----------------------" << endl;
    }
};

int main() {
    CricketPlayer babar("Babar Azam", 56, 52);
    CricketPlayer rizwan("Muhammad Rizwan", 16, 49);
    CricketPlayer saim("Saim Ayub", 63, 41);

    babar.playMatch(100);
    babar.improveAverage(20);
    babar.displayPlayerStats();

    rizwan.playMatch(80);
    rizwan.improveAverage(15);
    rizwan.displayPlayerStats();

    saim.playMatch(10);
    saim.improveAverage(5);
    saim.displayPlayerStats();

    return 0;
}

