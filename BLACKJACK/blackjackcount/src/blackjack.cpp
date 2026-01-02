#include "blackjack.h"
#include <algorithm>

void createDeck(std::vector<Card>& deck, std::mt19937& g){
	for(int i = 0; i <= 3; i++)
	{
		Suit cardSuit;
		switch(i)
		{
			case 0: cardSuit = CLUBS;
			break;

			case 1: cardSuit = DIAMONDS;
			break;

			case 2: cardSuit = HEARTS;
			break;

			case 3: cardSuit = SPADES;
			break;
		}
		for(unsigned j = 2; j <= 14; j++)
		{
		    Card newCard(j, cardSuit);
		    deck.push_back(newCard);
		}
	}
}

void drawCard(std::vector<Card>& deck, Hand& myHand){
    Card drawnCard = deck.back();
    deck.pop_back();
    myHand.push_back(drawnCard);
}

