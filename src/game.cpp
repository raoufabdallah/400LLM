
#include "game.hpp"
#include <iostream>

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
