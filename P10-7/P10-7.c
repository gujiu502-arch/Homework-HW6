#include <stdio.h>

struct card {
    const char *face;
    const char *suit;
};

int main(void)
{
    struct card aCard;
    struct card *cardPtr;

    aCard.face = "Ace";
    aCard.suit = "Spades";
    cardPtr = &aCard;

    printf("Using . operator:  %s of %s\n", aCard.face, aCard.suit);
    printf("Using -> operator: %s of %s\n", cardPtr->face, cardPtr->suit);
    printf("Using (*ptr).:      %s of %s\n", (*cardPtr).face, (*cardPtr).suit);
    return 0;
}
