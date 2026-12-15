
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    const int SIZE = 5;
    int winningDigits[SIZE];
    int player[SIZE];
    int matches = 0;
    srand(time(0));
    for (int i = 0; i < SIZE; i++) {
        winningDigits[i] = rand() % 10;
    }
    cout << "Enter five lottery digits (0-9):" << endl;
    for (int i = 0; i < SIZE; i++) {
        int digitNumber = i + 1;
        cout << "Enter digit " << digitNumber << ": ";
        cin >> player[i];
    }
    for (int i = 0; i < SIZE; i++) {
        if (winningDigits[i] == player[i]) {
            matches++;
        }
    }
    cout << "\nWinning digits: ";

    for (int i = 0; i < SIZE; i++) {
        cout << winningDigits[i] << " ";
    }
    cout << "\nPlayer digits: ";

    for (int i = 0; i < SIZE; i++) {
        cout << player[i] << " ";
    }
    cout << "\nNumber of matches: " << matches << endl;
    return 0;
}
