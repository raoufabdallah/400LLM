//#ifndef GAME_HPP
#define GAME_HPP
#include <vector>

struct Bid {
    int playerId;
    int tricks;
};

struct BiddingState {
    std::vector<Bid> bids;
    int currentPlayer;
    bool finished = false;
    bool redeal = false;
};

bool getBids(const std::vector<Player>& players, std::vector<Bid>& bids);