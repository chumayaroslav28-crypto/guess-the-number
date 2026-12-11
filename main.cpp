#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    std::srand(std::time(nullptr));

    int firstMenu = 1;
    int secondMenu = 1;
    int playAgain = 0;
    int plrChoice;
    int lastAttempt = 10;
    int maxNumber = 100;

    while (firstMenu == 1) {
        firstMenu = 0;

        std::cout << "Play - 1" << std::endl;
        std::cout << "Settings - 2" << std::endl;
        std::cout << "Exit - 3" << std::endl;
        std::cin >> plrChoice;

        if (plrChoice == 1) {
            playAgain = 1;
        } else if (plrChoice == 2) {
            int settChoice;

            secondMenu = 1;
            while (secondMenu == 1) {
                secondMenu = 0;

                std::cout << "Max number: " << maxNumber << " - 1" << std::endl;
                std::cout << "Number of attempts: " << lastAttempt << " - 2" << std::endl;
                std::cout << "Exit - 3" << std::endl;
                std::cin >> settChoice;
            
                if (settChoice == 1) {
                    std::cout << "Enter max number" << std::endl;
                    std::cin >> maxNumber;
                    std::cout << "Max number set" << std::endl;

                    if (maxNumber == 0) {
                        return 0;
                    }

                    secondMenu = 1;
                } else if (settChoice == 2) {
                    std::cout << "Enter max attempt" << std::endl;
                    std::cin >> lastAttempt;
                    std::cout << "Number of attempts set" << std::endl;

                    secondMenu = 1;
                } else if (settChoice == 3) {
                    firstMenu = 1;
                } else {
                    return 0;
                }
            }
        } else if (plrChoice == 3) {
            playAgain = 0;
        } else {
            return 0;
        }
    }

    while (playAgain == 1) {
        int number = std::rand() % maxNumber + 1;
        int attempt = 1;
        int plrNumber = -1;


        while (plrNumber != number && attempt < lastAttempt + 1) {
            std::cout << "Attempt: " << attempt << std::endl;
            std::cout << "Enter a number" << std::endl;
            std::cin >> plrNumber;

            if (plrNumber > number) {
                std::cout << "Too high" << std::endl;
                attempt++;
            } else if (plrNumber < number) {
                std::cout << "Too low" << std::endl;
                attempt++;
            }
        }

        if (plrNumber == number) {
            std::cout << "You win in " << attempt << " attempts!" << std::endl;
        } else {
            std::cout << "You lose!" << std::endl;
            std::cout << "The number was " << number << std::endl;
        }

        std::cout << "Play again? (1 - yes, 0 - no)" << std::endl;
        std::cin >> playAgain;
    }

    std::cout << "Thanks for playing!" << std::endl;
    return 0;
}
