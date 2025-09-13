#include <iostream>
#include <string>
#include <limits>

using namespace std;
class Player{
private:
    std::string name;
    int score;

public:
    //constructor
    Player(const std::string& n, int startScore): name(n), score(startScore){}
    //getter : its a const pass by ref, needed to store a string and it allows the copy to last without having to modify it
    const std::string& getName() const{return name;};
    //getter : same thing as get Name, its a private field so its stored easier.
    int getScore() const{return score;};

    bool hasWon(int target) const{return score >= target;};

    void addToScore(int amount) {
        score += amount;
        //This is a pass by Value because it only uses "int" instead of a int&, this will only use a local value and the value thats added wont return a permanent value
    };

};
void addMove(Player& who, int step) {
    if (step > 3 || step <= 0) {
        cout<<"Invalid Input; Input must be within the bounds of 0-3 \n"<<endl;
    }
    else{
        who.addToScore(step);
        cout<<"Score "<<  who.getName() <<": "<<who.getScore()<<endl;
    };
    //Pass By Reference is used here to update the Score value using step the Aperand sign is used to distinguish a pass by value case vs a pass by reference.
    //Needed to distinguish which player's score is getting altered and updated
};
void useBonus(int* bonusPtr, Player& who) {
    if (bonusPtr == nullptr) {
        cout<<"Invalid Pointer"<<endl;
        return;
    }else if(*bonusPtr <= 0) {
        cout<<"Invalid Input; Bonus has been used\n"<<endl;
    };
    who.addToScore(*bonusPtr);
    cout<< "Score "<< who.getName() << " (after bonus): " << who.getScore()<<endl;
    //Bonus Pointer essentially gives you a second turn allowing you to add a value from 1-3
    //The parameter is a pointer to int, by using *bonusPtr we can retrieve the actaul data of whats at the pointer
    *bonusPtr = 0;
};
int compStep() {
    static int c = 1;
    int out = c;
    c = (c==1) ? 2:1;
    return out;

};

int main() {
    const int TARGET = 20;
    Player you("You", 0);
    Player computer("Computer", 0);

    int input;
    int bonus = 2;
    while (you.getScore() <= TARGET) {
        cout<<"Menu each turn:\n";
        cout<<"1. Add 1\n";
        cout<<"2. Add 2\n";
        cout<<"3. Add 3\n";
        cout<<"4. Use one time bonus (+2)\n";
        cout<<"5. Quit\n";

        if (!(cin >> input)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout <<"Invalid Input, please us numbers 1-5. \n"<<endl;
            continue;
        }
        if (input == 5 ) {
            cout <<"The user has quitted." << endl;
            break;
        }
        else if (input == 1 || input == 2 || input == 3) {
            addMove(you, input);
        }else if (input == 4) {
            useBonus(&bonus, you);
            continue;
        }
        else {
            cout<<"Invalid Menu Choice"<<endl;
            continue;
        }
        addMove(computer, compStep());


        // If either (or both) reached/passed target this round, end loop
        if (you.hasWon(TARGET) || computer.hasWon(TARGET)) break;
    }
    bool youWin = you.hasWon(TARGET);
    bool computerWin = computer.hasWon(TARGET);

    if (youWin && computerWin) {
        cout<<"tie."<<endl;
    }
    else if (youWin) {
        cout<<"You have won!"<<endl;
    }else if (computerWin) {
        cout<<"Computer has won!"<<endl;
    }
    cout<< " ---Final Score--- \n"<<endl;
    cout<< "You: " <<you.getScore()<<endl;
    cout<< "Computer: " <<computer.getScore()<<endl;
}

