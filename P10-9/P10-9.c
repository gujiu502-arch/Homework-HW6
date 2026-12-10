#include <stdio.h>
#include <stdlib.h>
#include <time.h>

enum { SUITS = 4, FACES = 13, CARDS = SUITS * FACES };

typedef struct card {
    const char *face;
    const char *suit;
} Card;

void fillDeck(Card *const deck, const char *const faces[], const char *const suits[]);
void shuffle(Card *const deck);
void deal(const Card *const deck);

int main(void)
{
    Card deck[CARDS];
    const char *const faces[FACES] = {
        "Ace", "Deuce", "Three", "Four", "Five", "Six", "Seven",
        "Eight", "Nine", "Ten", "Jack", "Queen", "King"
    };
    const char *const suits[SUITS] = {"Hearts", "Diamonds", "Clubs", "Spades"};

    srand((unsigned)time(NULL));
    fillDeck(deck, faces, suits);
    shuffle(deck);
    deal(deck);
    return 0;
}

void fillDeck(Card *const deck, const char *const faces[], const char *const suits[])
{
    for (int i = 0; i < CARDS; ++i) {
        deck[i].face = faces[i % FACES];
        deck[i].suit = suits[i / FACES];
    }
}

void shuffle(Card *const deck)
{
    for (int i = 0; i < CARDS; ++i) {
        const int j = rand() % CARDS;
        const Card temp = deck[i];
        deck[i] = deck[j];
        deck[j] = temp;
    }
}

void deal(const Card *const deck)
{
    for (int i = 0; i < CARDS; ++i) {
        printf("%-5s of %-8s%s", deck[i].face, deck[i].suit,
               (i + 1) % SUITS == 0 ? "\n" : "    ");
    }
}
