
#include "game.hpp"
#include <iostream>
#include <vector>
#include <algorithm>
#include <random>

int main() {
    std::vector<Card> deck;

    for (int i = 0; i < 4; ++i) {
        for (int j = 2; j <= 14; ++j) {
            deck.push_back({
                static_cast<Suit>(i),
                static_cast<Rank>(j)
            });
        }
    }

    std::random_device rd;
    std::mt19937 g(rd());
    std::shuffle(deck.begin(), deck.end(), g);

    const int numPlayers = 4;
    const int cardsPerPlayer = 13;

    std::vector<std::vector<Card>> players(numPlayers);

    size_t cardIndex = 0;

    for (int i = 0; i < numPlayers; ++i) {
        for (int j = 0; j < cardsPerPlayer; ++j) {
            players[i].push_back(deck[cardIndex++]);
        }
    }

    for (int p = 0; p < numPlayers; ++p) {
        std::cout << "Player " << p + 1 << '\n';

        for (const auto& card : players[p]) {
            printCard(card);
        }

        std::cout << "\n\n";
    }

    return 0;
}
