#include "game.hpp"
#include "bidding.hpp"
#include <iostream>
#include <vector>
#include <random>

std::vector<Card> shuffleDeck() {
    std::vector<Card> deck;

    for (int i = 0; i < 4; ++i) {
        for (int j = 2; j <= 14; j++) {
            deck.push_back({
                static_cast<Suit>(i),
                static_cast<Rank>(j)
            });
        }
    }

    std::random_device rd;
    std::mt19937 g(rd());

    std::shuffle(deck.begin(), deck.end(), g);

    return deck;
}

bool sortCards(const Card& a, const Card& b) {
    if (a.suit != b.suit) {
        return a.suit < b.suit;
    } 
    return a.rank > b.rank;
}

std::vector<Player> createPlayers() {
    std::vector<Player> players(4);

    for (int i = 0; i < 4; ++i) {
        players[i].id = i;
        if (i%2 == 0) {
            players[i].team = 0;
        } else {
            players[i].team = 1;
        }
    }

    return players;
}

std::vector<Player> dealCards(const std::vector<Card>& deck, std::vector<Player>& players) {
    const int numPlayers = 4;
    const int cardsPerPlayer = 13;

    size_t cardIndex = 0;

    for (int i = 0; i < numPlayers; ++i) {
        for (int j = 0; j < cardsPerPlayer; ++j) {
            players[i].hand.push_back(deck[cardIndex++]);
        }
    }

    for (int i = 0; i < numPlayers; ++i) {
        sort(players[i].hand.begin(), players[i].hand.end(), sortCards);
    }

    return players;
}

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

const Card& compareCards(
    const Card& card1,
    const Card& card2,
    Suit leadSuit
) {
    if (card1.suit == Suit::Hearts &&
        card2.suit != Suit::Hearts) {
        return card1;
    }

    if (card2.suit == Suit::Hearts &&
        card1.suit != Suit::Hearts) {
        return card2;
    }

    if (card1.suit == Suit::Hearts &&
        card2.suit == Suit::Hearts) {
        return card1.rank > card2.rank ? card1 : card2;
    }

    if (card1.suit == leadSuit &&
        card2.suit != leadSuit) {
        return card1;
    }

    if (card2.suit == leadSuit &&
        card1.suit != leadSuit) {
        return card2;
    }

    if (card1.suit == leadSuit &&
        card2.suit == leadSuit) {
        return card1.rank > card2.rank ? card1 : card2;
    }

    return card1;
}
