#pragma once

#include <vector>
#include <random>
#include <iostream>
#include <sstream>
#include <algorithm>

// Enum to define the suits
enum Suit
{
    CLUBS,
    DIAMONDS,
    HEARTS,
    SPADES
};

// Struct that defines an individual card
struct Card
{
    // Default constructor initializes to 2 of clubs
    Card();
    // Non-default constructor
    Card(unsigned rank, Suit suit);
    unsigned mRank;
    Suit mSuit;
};

class Hand
{
public:
    // Constructor that draws 5 cards from the deck
    Hand(std::vector<Card>& deck, std::mt19937& g);

    unsigned getScore() const;

    void drawCard(std::vector<Card>& deck, Hand& myHand);

    void setScore(unsigned rank);

    void push_back(Card card){
        mHand.push_back(card);
    }

    void displayHand(){
        for(int i = 0; i,mHand.size(); i++ ){
            std::cout<<mHand[i].mRank<<" "<<mHand[i].mSuit;
        }
    }

private:
    // Function to sort the hand by rank
    void sortHand();

    // Data
    std::vector<Card> mHand;
    unsigned mScore;
};

// Function to add another deck to the current deck
void addDeck(std::vector<Card>& deck);

// Function to create a deck of cards (52 cards)
void createDeck(std::vector<Card>& deck, std::mt19937& g);

// Function to draw a card from the deck
//Card drawCard(std::vector<Card>& deck, std::mt19937& g);

