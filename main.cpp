#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    std::srand(std::time(nullptr));

    int number = std::rand() % 100 + 1;
    int attempt = 1;
    int plrNumber = -1;

    while (plrNumber != number && attempt < 11) {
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
    if (attempt <= 10) {
        std::cout << "You win in " << attempt << " attempts!" << std::endl;
    } else {
        std::cout << "You lose!" << std::endl;
    }

    return 0;
}