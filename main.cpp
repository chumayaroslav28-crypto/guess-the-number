#include <iostream>
#include <cstdlib>
#include <ctime>

void showSettings(int& maxNumber, int& lastAttempt) {
    bool inSettings = true;

    while (inSettings) {
        int settChoice = 0;
        std::cout << "[1] Max number: " << maxNumber << std::endl;
        std::cout << "[2] Number of attempts: " << lastAttempt << std::endl;
        std::cout << "[3] Back" << std::endl;
        std::cin >> settChoice;

        if (settChoice == 1 || settChoice == 2) {
            int value = 0;
            std::cout << "Enter a new value: ";
            std::cin >> value;

            if (value < 1) {
                std::cout << "The value must be at least 1" << std::endl;
            } else if (settChoice == 1) {
                maxNumber = value;
                std::cout << "Max number set" << std::endl;
            } else {
                lastAttempt = value;
                std::cout << "Number of attempts set" << std::endl;
            }
        } else if (settChoice == 3) {
            inSettings = false;
        } else {
            std::cout << "Unknown choice" << std::endl;
        }
    }
}

void showMenu(int& playAgain, int& maxNumber, int& lastAttempt) {
    bool inMenu = true;
    int plrChoice = 0;

    while (inMenu) {
        std::cout << "[1] Play" << std::endl;
        std::cout << "[2] Settings" << std::endl;
        std::cout << "[3] Exit" << std::endl;
        std::cin >> plrChoice;

        if (plrChoice == 1) {
            playAgain = 1;
            inMenu = false;
        } else if (plrChoice == 2) {
            showSettings(maxNumber, lastAttempt);
        } else if (plrChoice == 3) {
            playAgain = 0;
            inMenu = false;
        } else {
            std::cout << "Unknown choice" << std::endl;
        }
    }
}

int round(int& playAgain, int& maxNumber, int& lastAttempt) {
    while (playAgain == 1) {
        int number = std::rand() % maxNumber + 1;
        int attempt = 1;
        int plrNumber = -1;

        while (plrNumber != number && attempt < lastAttempt + 1) {
            std::cout << "Attempt: " << attempt << std::endl;
            std::cout << "Enter a number" << std::endl;
            std::cin >> plrNumber;

            if (plrNumber > maxNumber) {
                std::cout << "The max number is " << maxNumber << std::endl;
            } else if (plrNumber < 0) {
                std::cout << "The min number is 0" << std::endl;
            } else {
                if (plrNumber > number) {
                    std::cout << "Too high" << std::endl;
                    attempt++;
                } else if (plrNumber < number) {
                    std::cout << "Too low" << std::endl;
                    attempt++;
                }
            }
        }

        if (plrNumber == number) {
            std::cout << "You win in " << attempt << " attempts!" << std::endl;
        } else {
            std::cout << "You lose!" << std::endl;
            std::cout << "The number was " << number << std::endl;
        }

        bool playAgainLoop = true;

        while (playAgainLoop) {
            std::cout << "Play again? (1 - yes, 0 - no)" << std::endl;
            std::cin >> playAgain;

            if (playAgain == 0) {
                int exit;
                bool loop = true;
                playAgainLoop = false;

                while (loop) {
                    std::cout << "[1] Back to menu" << std::endl;
                    std::cout << "[2] Exit" << std::endl;
                    std::cin >> exit;

                    if (exit == 1) {
                        loop = false;
                        showMenu(playAgain, maxNumber, lastAttempt);
                    } else if (exit == 2) {
                        return 0;
                    } else {
                        std::cout << "Unknown choice" << std::endl;
                    }
                }
            } else if (playAgain == 1) {
                playAgainLoop = false;
            } else {
                playAgain = 0;
                std::cout << "Unknown choice" << std::endl;
            }
        }
    }
    
    return 0;
}

int main() {
    std::srand(std::time(nullptr));

    int playAgain = 0;
    int lastAttempt = 10;
    int maxNumber = 100;

    showMenu(playAgain, maxNumber, lastAttempt);
    round(playAgain, maxNumber, lastAttempt);

    std::cout << "Thanks for playing!" << std::endl;
    return 0;
}
