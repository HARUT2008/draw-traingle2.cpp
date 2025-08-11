#include <iostream>
#include <cstdlib>
#include <ctime>

int generateSecret(int min, int max) {
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    return std::rand() % (max - min + 1) + min;
}

void playGame(int secret) {
    int guess = 0;
    int attempts = 0;

    std::cout << "Guess the number (1-100):\n";
    while (true) {
        std::cout << "Enter your guess: ";
        std::cin >> guess;
        ++attempts;

        if (guess < secret) {
            std::cout << "too low\n";
        } else if (guess > secret) {
            std::cout << "too high\n";
        } else {
            std::cout << "Correct! You guessed it in " << attempts << " attempts.\n";
            break;
        }
    }
}

int main() {
    int secret = generateSecret(1, 100);
    playGame(secret);
    return 0;
}
