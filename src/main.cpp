#include "game.hpp"
#include "bidding.hpp"
#include <iostream>
#include <vector>
#include <algorithm>
#include <random>

int main() {
    std::vector<Card> deck = shuffleDeck();
    std::vector<Player> players = createPlayers();

    dealCards(deck, players);

    for (int p = 0; p < players.size(); ++p) {
        std::cout << "Player " << p + 1 << '\n';

        for (const auto& card : players[p].hand) {
            printCard(card);
        }

        std::cout << "\n\n";
    }

    std::vector<Bid> bids(4);

    while (!getBids(players, bids));

    return 0;
}
