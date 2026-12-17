
#include <iostream>
#include <limits>
#include <random>
#include <string>

int main(int argc, char* argv[]) {
    std::mt19937 gen(std::random_device{}());
    std::uniform_int_distribution<int> dist(1, 100);

    int testSecret = 0;

    if (argc > 1) {
        try {
            testSecret = std::stoi(argv[1]);
        } catch (...) {
            testSecret = 0;
        }

        if (testSecret < 1 || testSecret > 100) {
            std::cout << "Test mode needs a number from 1 to 100.\n";
            return 1;
        }
    }

    int bestScore = 0;
    char again = 'y';

    while (again == 'y' || again == 'Y') {
        int secret = testSecret ? testSecret : dist(gen);
        int attempts = 0;
        int guess;

        std::cout << "\nGuess a number between 1 and 100!\n";

        while (true) {
            std::cout << "Enter your guess: ";

            if (!(std::cin >> guess)) {
                if (std::cin.eof()) {
                    return 0;
                }

                std::cin.clear();
                std::cin.ignore(
                    std::numeric_limits<std::streamsize>::max(), '\n'
                );

                std::cout << "Please enter a number.\n";
                continue;
            }

            if (guess < 1 || guess > 100) {
                std::cout << "Out of range! Enter 1 to 100.\n";
                continue;
            }

            attempts++;

            if (guess > secret) {
                std::cout << "Too High\n";
            } 
            else if (guess < secret) {
                std::cout << "Too Low\n";
            } 
            else {
                std::cout << "Correct! You won!\n";
                std::cout << "Attempts: " << attempts << '\n';

                if (bestScore == 0 || attempts < bestScore) {
                    bestScore = attempts;
                }
                break;
            }
        }

        std::cout << "Play again? (y/n): ";

        std::string answer;
        if (!(std::cin >> answer)) {
            break;
        }

        again = (answer == "y" || answer == "Y") ? 'y' : 'n';
    }

    if (bestScore > 0) {
        std::cout << "Best score this session: "
                  << bestScore << " attempts\n";
    }

    return 0;
}
