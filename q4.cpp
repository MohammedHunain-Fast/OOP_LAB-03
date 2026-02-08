#include <iostream>
using namespace std;

class CricketPlayer {
    string name;
    int jerseyNumber;
    float battingAverage;
    int matches;

public:
    CricketPlayer(string name, int jerseyNumber, float battingAverage) {
        this->name = name;
        this->jerseyNumber = jerseyNumber;
        this->battingAverage = battingAverage;
        matches = 1;
    }

    CricketPlayer& improveAverage(int runs) {
        battingAverage = (battingAverage * matches + runs) / (matches + 1);
        matches++;
        return *this;
    }

    void playMatch(int runsScored) {
        battingAverage = (battingAverage * matches + runsScored) / (matches + 1);
        matches++;
    }

    void displayPlayerStats() {
        cout << name << " " << jerseyNumber << " " << battingAverage << endl;
    }
};

int main() {
    CricketPlayer p1("Babar Azam",56,50.0);
    CricketPlayer p2("Muhammad Rizwan",16,48.5);
    CricketPlayer p3("Saim Ayub",63,42.3);

    p1.playMatch(120);
    p1.improveAverage(80).improveAverage(60);

    p2.playMatch(90);
    p3.playMatch(70);

    p1.displayPlayerStats();
    p2.displayPlayerStats();
    p3.displayPlayerStats();
}
