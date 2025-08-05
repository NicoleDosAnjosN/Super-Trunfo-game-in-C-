#include <stdio.h>
#include <string.h>


typedef struct {
    char state[50];
    char code[10];
    char city[50];
    int population;
    float area;
    float gdp;
    int touristAttractions;
    float populationDensity;
    float gdpPerCapita;
} Card;

void calculateAttributes(Card *card) {
    card->populationDensity = (float)card->population / card->area;
    card->gdpPerCapita = card->gdp / card->population;
}


void registerCard(Card *card) {
    printf("\n=== Register Card ===\n");
    printf("Enter the State: ");
    scanf(" %[^\n]", card->state);

    printf("Enter the Card Code: ");
    scanf(" %[^\n]", card->code);

    printf("Enter the City: ");
    scanf(" %[^\n]", card->city);

    printf("Enter the Population: ");
    scanf("%d", &card->population);

    printf("Enter the Area (in km²): ");
    scanf("%f", &card->area);

    printf("Enter the GDP (in billions): ");
    scanf("%f", &card->gdp);

    printf("Enter the number of tourist attractions: ");
    scanf("%d", &card->touristAttractions);

    calculateAttributes(card);
    printf("\nCard registered successfully!\n");
}


void displayCard(Card card) {
    printf("\n=== Card Details ===\n");
    printf("State: %s\n", card.state);
    printf("Code: %s\n", card.code);
    printf("City: %s\n", card.city);
    printf("Population: %d\n", card.population);
    printf("Area: %.2f km²\n", card.area);
    printf("GDP: %.2f billion\n", card.gdp);
    printf("Tourist Attractions: %d\n", card.touristAttractions);
    printf("Population Density: %.2f people/km²\n", card.populationDensity);
    printf("GDP per Capita: %.2f\n", card.gdpPerCapita);
}


void compareCards(Card c1, Card c2) {
    int option;
    printf("\n=== Choose an attribute to compare ===\n");
    printf("1 - Population\n");
    printf("2 - Area\n");
    printf("3 - GDP\n");
    printf("4 - Tourist Attractions\n");
    printf("5 - Population Density\n");
    printf("6 - GDP per Capita\n");
    printf("Choice: ");
    scanf("%d", &option);

    float value1 = 0, value2 = 0;

    switch (option) {
        case 1: value1 = c1.population; value2 = c2.population; break;
        case 2: value1 = c1.area; value2 = c2.area; break;
        case 3: value1 = c1.gdp; value2 = c2.gdp; break;
        case 4: value1 = c1.touristAttractions; value2 = c2.touristAttractions; break;
        case 5: value1 = c1.populationDensity; value2 = c2.populationDensity; break;
        case 6: value1 = c1.gdpPerCapita; value2 = c2.gdpPerCapita; break;
        default: printf("Invalid option!\n"); return;
    }

    printf("\nComparing the cards...\n");
    if (value1 > value2) {
        printf("Card 1 (%s) wins!\n", c1.city);
    } else if (value2 > value1) {
        printf("Card 2 (%s) wins!\n", c2.city);
    } else {
        printf("It's a tie!\n");
    }
}


void compareTwoAttributes(Card c1, Card c2) {
    int option1, option2;
    printf("\nChoose the first attribute (1-6): ");
    scanf("%d", &option1);
    printf("Choose the second attribute (1-6): ");
    scanf("%d", &option2);

    float v1_c1 = 0, v1_c2 = 0, v2_c1 = 0, v2_c2 = 0;

    switch (option1) {
        case 1: v1_c1 = c1.population; v1_c2 = c2.population; break;
        case 2: v1_c1 = c1.area; v1_c2 = c2.area; break;
        case 3: v1_c1 = c1.gdp; v1_c2 = c2.gdp; break;
        case 4: v1_c1 = c1.touristAttractions; v1_c2 = c2.touristAttractions; break;
        case 5: v1_c1 = c1.populationDensity; v1_c2 = c2.populationDensity; break;
        case 6: v1_c1 = c1.gdpPerCapita; v1_c2 = c2.gdpPerCapita; break;
    }

    switch (option2) {
        case 1: v2_c1 = c1.population; v2_c2 = c2.population; break;
        case 2: v2_c1 = c1.area; v2_c2 = c2.area; break;
        case 3: v2_c1 = c1.gdp; v2_c2 = c2.gdp; break;
        case 4: v2_c1 = c1.touristAttractions; v2_c2 = c2.touristAttractions; break;
        case 5: v2_c1 = c1.populationDensity; v2_c2 = c2.populationDensity; break;
        case 6: v2_c1 = c1.gdpPerCapita; v2_c2 = c2.gdpPerCapita; break;
    }

    float sum1 = v1_c1 + v2_c1;
    float sum2 = v1_c2 + v2_c2;

    printf("\nResult: %s\n", (sum1 > sum2) ? "Card 1 wins!" : (sum2 > sum1) ? "Card 2 wins!" : "It's a tie!");
}


int main() {
    Card card1, card2;
    int option;

    do {
        printf("\nSUPER TRUNFO\n");
        printf("1 -> Register Card 1\n");
        printf("2 -> Register Card 2\n");
        printf("3 -> Display Cards\n");
        printf("4 -> Compare Cards (1 attribute)\n");
        printf("5 -> Compare Cards (2 attributes)\n");
        printf("0 -> Exit\n");
        printf("Choice: ");
        scanf("%d", &option);

        switch (option) {
            case 1: registerCard(&card1); break;
            case 2: registerCard(&card2); break;
            case 3: displayCard(card1); displayCard(card2); break;
            case 4: compareCards(card1, card2); break;
            case 5: compareTwoAttributes(card1, card2); break;
            case 0: printf("Exiting...\n"); break;
            default: printf("Invalid option!\n");
        }
    } while (option != 0);

    return 0;
}
