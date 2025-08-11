#include <iostream>
#include <cstdlib>
#include <ctime>

int generateNumber() {
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    return -(std::rand() % 101);
}

void playGame(int number) {
    int guess = 0;
    int attempts = 0;

    std::cout << "Guess the number (between 0 and -100):\n";
    do {
        std::cout << "Enter your guess: ";
        std::cin >> guess;
        attempts++;

        if (guess > number) {
            std::cout << "Too high\n";
        } else if (guess < number) {
            std::cout << "Too low\n";
        } else {
            std::cout << "Correct! You guessed it in " << attempts << " attempts.\n";
        }
    } while (guess != number);
}

int main() {
    int number = generateNumber();
    playGame(number);
    return 0;
}
