#include <iostream>
#include <vector>
#include <algorithm>
#include <random>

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

void printCard(const Card& card) {
    switch (card.rank) {
        case Rank::Two: std::cout << "2"; break;
        case Rank::Three: std::cout << "3"; break;
        case Rank::Four: std::cout << "4"; break;
        case Rank::Five: std::cout << "5"; break;
        case Rank::Six: std::cout << "6"; break;
        case Rank::Seven: std::cout << "7"; break;
        case Rank::Eight: std::cout << "8"; break;
        case Rank::Nine: std::cout << "9"; break;
        case Rank::Ten: std::cout << "10"; break;
        case Rank::Jack: std::cout << "J"; break;
        case Rank::Queen: std::cout << "Q"; break;
        case Rank::King: std::cout << "K"; break;
        case Rank::Ace: std::cout << "A"; break;
    }
    switch (card.suit) {
        case Suit::Hearts: std::cout << "♥"; break;
        case Suit::Diamonds: std::cout << "♦"; break;
        case Suit::Spades: std::cout << "♠"; break;
        case Suit::Clubs: std::cout << "♣"; break;
    }

    std::cout << " ";
}

int main() {
    std::vector<Card> deck;
    for (int i = 0; i < 4; ++i) {
        for (int j = 2; j <= 14; ++j) {
            deck.push_back({static_cast<Suit>(i), static_cast<Rank>(j)});
        }
    }
    
    std::random_device rd;
    std::mt19937 g(rd());
    std::shuffle(deck.begin(), deck.end(), g);

    const int numPlayers = 4;
    const int cardsPerPlayers = 13;
    std::vector<std::vector<Card>> players(numPlayers);
    
    size_t cardIndex = 0;
    for (int i = 0; i < numPlayers; ++i) {
        for (int j = 0; j < cardsPerPlayers; ++j) {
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