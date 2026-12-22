#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int secret = rand() % 100 + 1;
    int guess = 0;
    int attempts = 0;

    cout << "Guess the number between 1 and 100!" << endl;

    while (guess != secret) {
        cout << "Your guess: ";
        cin >> guess;
        attempts++;

        if (guess < secret) {
            cout << "Too low!" << endl;
        } else if (guess > secret) {
            cout << "Too high!" << endl;
        } else {
            cout << "You win in " << attempts << " attempts!" << endl;
        }
    }
    return 0;
}
