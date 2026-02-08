#include <iostream>
using namespace std;

class FootballPlayer {
    string playerName;
    string position;
    int goalCount;

public:
    FootballPlayer() {
        playerName = "Unknown Player";
        position = "Benchwarmer";
        goalCount = 0;
    }

    FootballPlayer(string n, string p = "Midfielder", int g = 10) {
        playerName = n;
        position = p;
        goalCount = g;
    }

    FootballPlayer(const FootballPlayer &f) {
        playerName = f.playerName;
        position = f.position;
        goalCount = f.goalCount;
    }

    void scoreGoal(int g) {
        goalCount += g;
    }

    void display() {
        cout << playerName << " " << position << " " << goalCount << endl;
    }
};

int main() {
    FootballPlayer f1;
    FootballPlayer f2("Messi","Forward",800);
    FootballPlayer f3(f2);
    FootballPlayer f4("Ronaldo");

    f2.scoreGoal(2);
    f4.scoreGoal(5);

    f1.display();
    f2.display();
    f3.display();
    f4.display();
}
