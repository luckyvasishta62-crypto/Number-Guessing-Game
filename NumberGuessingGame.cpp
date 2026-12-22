#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>
using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(0)));

    char playAgain;
    cout << "====================================\n";
    cout << "       NUMBER GUESSING GAME\n";
    cout << "====================================\n";

    do {
        const int target = rand() % 100 + 1;
        int guess = 0;
        int attempts = 0;

        cout << "\nI have selected a number between 1 and 100.\n";
        cout << "Can you guess it?\n";

        while (guess != target) {
            cout << "\nEnter your guess (1-100): ";

            if (!(cin >> guess)) {
                cout << "Invalid input. Please enter a whole number.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            if (guess < 1 || guess > 100) {
                cout << "Please enter a number within the range 1-100.\n";
                continue;
            }

            ++attempts;

            if (guess < target) {
                cout << "Too Low! Try a higher number.\n";
            } else if (guess > target) {
                cout << "Too High! Try a lower number.\n";
            } else {
                cout << "\nCorrect! You guessed the number.\n";
                cout << "Number of attempts: " << attempts << '\n';
                cout << "Your score: " << (101 - attempts > 0 ? 101 - attempts : 0)
                     << " / 100\n";
            }
        }

        cout << "\nWould you like to play again? (y/n): ";
        cin >> playAgain;
        while (playAgain != 'y' && playAgain != 'Y' &&
               playAgain != 'n' && playAgain != 'N') {
            cout << "Please enter y or n: ";
            cin >> playAgain;
        }
    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "\nThanks for playing! Goodbye.\n";
    return 0;
}
