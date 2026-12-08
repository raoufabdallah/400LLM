#include "game.hpp"
#include "bidding.hpp"
#include <iostream>
#include <vector>

int getMinBid(const int score) {
    if (score >= 40) {
        return 4;
    } else if (score >= 30) {
        return 3;
    } else {
        return 2;
    }
}

int getBidSetback(const int score) {
    if (score >= 40) {
        return 2;
    } else if (score >= 30) {
        return 1;
    } else {
        return 0;
    }
}

bool getTotal(const std::vector<Player>& players, const std::vector<Bid>& bids) {
    int total = 0;
    for (int i = 0; i < players.size(); ++i) {
        total += (bids[i].tricks - getBidSetback(players[bids[i].playerId].score));
    } 

     if (total >= 11) {
        return true;
    } else {
        return false;
    }
}

int chooseBid(const Player& player) {
    std::cout << "Choose bid \n";
    std::cout << "Player " << player.id+1 << ": ";
    int bid;
    std::cin >> bid;

    while (bid > 13 || bid < getMinBid(player.score)) {
        std::cout << "Invalid bid. Try again (minimun bid: " << getMinBid(player.score) << "): ";
        std::cin >> bid;
    }

    return bid;
}

bool getBids(const std::vector<Player>& players, std::vector<Bid>& bids) {
    for (int p = 0; p < players.size(); ++p) {
        bids[p].tricks = chooseBid(players[p]);
        bids[p].playerId = players[p].id;
    }

    std::cout << "\n";

    return getTotal(players, bids);
}