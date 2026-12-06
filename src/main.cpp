
#include "game.hpp"
#include <iostream>
#include <vector>
#include <algorithm>
#include <random>

int main() {
    std::vector<Card> deck = shuffleDeck();

    std::vector<std::vector<Card>> players = dealCards(deck);

    for (int p = 0; p < players.size(); ++p) {
        std::cout << "Player " << p + 1 << '\n';

        for (const auto& card : players[p]) {
            printCard(card);
        }

        std::cout << "\n\n";
    }

    return 0;
}
