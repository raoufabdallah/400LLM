
#ifndef GAME_HPP
#define GAME_HPP
#include <vector>

enum class Suit {
    Hearts,
    Diamonds,
    Spades,
    Clubs
};

enum class Rank {
    Two = 2,
    Three = 3,
    Four = 4,
    Five = 5,
    Six = 6,
    Seven = 7,
    Eight = 8,
    Nine = 9,
    Ten = 10,
    Jack = 11,
    Queen = 12,
    King = 13,
    Ace = 14
};

struct Card {
    Suit suit;
    Rank rank;
};

struct Player {
    int id;
    int team;
    std::vector<Card> hand;
    int score = 0;
};

void printCard(const Card& card);
const Card& compareCards(
    const Card& card1,
    const Card& card2,
    Suit leadSuit
);
std::vector<Card> shuffleDeck();
std::vector<Player> createPlayers();
std::vector<Player> dealCards(const std::vector<Card>& deck, std::vector<Player>& players);

#endif
