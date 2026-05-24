#include <iostream> 
#include <cstdlib>
#include <ctime>

const char* RESET  = "\033[0m";
const char* YELLOW = "\033[33m";

int main() {
    std::cout << "\033[2J\033[H"; // clear screen ;3
    std::cout << YELLOW;
    std::cout << "\n  ┌────────────────────────┐\n";
    std::cout << "  │   GUESS THE NUMBER !   │\n";
    std::cout << "  │   GUESS THE NUMBER !   │\n";
    std::cout << "  └────────────────────────┘\n";
    std::cout << RESET << "\n";

    std::srand(static_cast<unsigned>(std::time(nullptr))); // init ;3
    int secret = std::rand() % 100 + 1;
    int guess;
    int tryLeft = 10;
    bool win = false;

    while (tryLeft > 0) {
        std::cout << YELLOW << "─────────────" << RESET << "\n";
        std::cout << YELLOW << "Try left : " << tryLeft << RESET << "\n";
        std::cout << YELLOW << "Your guess : " << RESET;
        std::cin >> guess;

        if (guess == secret) {
            std::cout << YELLOW << "Congratulations, it's the good number !" << RESET << "\n";
            win = true;
            break;
        }
        else if (guess < secret) {
            std::cout << YELLOW << "Too small → go higher!" << RESET << "\n";
        }
        else {
            std::cout << YELLOW << "Too big → go lower!" << RESET << "\n";
        }

        tryLeft--;
    }

    if (!win) {
        std::cout << YELLOW << "You lost ! The number was : " << secret << RESET << "\n";
    }

    return 0;
}
