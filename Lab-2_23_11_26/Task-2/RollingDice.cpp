#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int player, comp;
    cout<< "~~~~~~~~~~~~~~~~~~~~~~WELCOME~~~~~~~~~~~~~~~~~~~~~~~~"<<"\n";
    cout<< "~~~~~~~~~~~~~~~~~~~~~~~RULES~~~~~~~~~~~~~~~~~~~~~~~~~~:"<<"\n";
    cout<< " Whoever between the two players gets higher value(1-6) wins the round"<<"\n";

    while (true) {
        cout << "Roll your dice(1-6):";
        cin >> player;

        if (player < 1 || player > 6) {
            cout << "Not applicable! Roll dice again(1-6).\n";
            continue;
        }

        comp = rand() % 6;
        cout << "Me: " << player << " | Computer: " << comp << "\n";

        if (player == 6) { cout << "You rolled 6. You WIN! \n"; break; }
        if (comp == 6)  { cout << "Computer rolled 6. Computer WINS!\n"; break; }
        if (player == 1) { cout << "You rolled 1. You LOSE!\n"; break; }
        if (comp == 1)  { cout << "Computer rolled 1. Computer LOSES! You WIN!\n"; break; }

        if (player > comp) cout << "You win this round!\n";
        else if (player < comp) cout << "Computer wins this round!\n";
        else if (player=comp)cout << "It's a DRAW!\n";
    }

    return 0;
}

