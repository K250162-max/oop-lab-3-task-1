#include <iostream>
#include <string>
using namespace std;

class FootballPlayer {
private:
    string playerName;
    string position;
    int goalCount;

public:
    FootballPlayer() {
        playerName = "Unknown Player";
        position = "Benchwarmer";
        goalCount = 0;
    }
    FootballPlayer(string name, string pos, int goals) {
        playerName = name;
        position = pos;
        goalCount = goals;
    }
    FootballPlayer(string name, string pos = "Midfielder", int goals = 10) {
        playerName = name;
        position = pos;
        goalCount = goals;
    }
    FootballPlayer(const FootballPlayer &other) {
        playerName = other.playerName;
        position = other.position;
        goalCount = other.goalCount;
    }
    void scoreGoals(int goals) {
        goalCount += goals;
    }
    void displayProfile() {
        cout << "Player Name: " << playerName << endl;
        cout << "Position: " << position << endl;
        cout << "Goals Scored: " << goalCount << endl;
        cout << "----------------------------------" << endl;
    }
};

int main() {
    FootballPlayer player1;
    player1.displayProfile();

    FootballPlayer player2("Lionel Messi", "Forward", 30);
    player2.displayProfile();

    FootballPlayer player3("Cristiano Ronaldo");
    player3.displayProfile();

    FootballPlayer player4(player2);
    player4.displayProfile();

    player1.scoreGoals(5);
    player1.displayProfile();

    player3.scoreGoals(15);
    player3.displayProfile();

    return 0;
}

