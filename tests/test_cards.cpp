#include <gtest/gtest.h>
#include <iostream>
#include "game.hpp"

TEST(CardComparason, HigherRankWins) {
    Card c1 = {Suit::Spades, Rank::Ten};
    Card c2 = {Suit::Spades, Rank::King};

    EXPECT_EQ(
        compareCards(c1, c2, Suit::Spades).rank,
        Rank::King
    );
}

TEST(CardComparison, HeartsBeatsOtherSuits) {
    Card c1 = {Suit::Spades, Rank::Ace};
    Card c2 = {Suit::Hearts, Rank::Two};

    EXPECT_EQ(
        compareCards(c1, c2, Suit::Spades).suit,
        Suit::Hearts
    );
}

TEST(CardComparison, LeadSuitBeatsOffSuit) {
    Card c1 = {Suit::Clubs, Rank::Ace};
    Card c2 = {Suit::Spades, Rank::Two};

    EXPECT_EQ(
        compareCards(c1, c2, Suit::Spades).suit,
        Suit::Spades
    );
}

TEST(CardComparison, OffSuitDoesNotBeatCurrentWinner) {
    Card c1 = {Suit::Spades, Rank::Two};
    Card c2 = {Suit::Clubs, Rank::Ace};

    EXPECT_EQ(
        compareCards(c1, c2, Suit::Spades).suit,
        Suit::Spades
    );
}