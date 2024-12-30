#include <stdio.h>
#include <string.h>

struct Player {
    char name[50];
    int matches;
    int runs;
    int wickets;
    float battingAverage;
};


void inputPlayerDetails(struct Player *p) {
    printf("Enter player's name: ");
    getchar();
    fgets(p->name, sizeof(p->name), stdin);
    p->name[strcspn(p->name, "\n")] = '\0';

    printf("Enter matches played: ");
    scanf("%d", &p->matches);

    printf("Enter runs scored: ");
    scanf("%d", &p->runs);

    printf("Enter wickets taken: ");
    scanf("%d", &p->wickets);


    if (p->matches > 0) {
        p->battingAverage = (float)p->runs / p->matches;
    } else {
        p->battingAverage = 0.0;
    }
}


void displayHighestAveragePlayer(struct Player players[], int n) {
    int highestIndex = 0;

    for (int i = 1; i < n; i++) {
        if (players[i].battingAverage > players[highestIndex].battingAverage) {
            highestIndex = i;
        }
    }


    printf("\nPlayer with the highest batting average:\n");
    printf("Name: %s\n", players[highestIndex].name);
    printf("Matches Played: %d\n", players[highestIndex].matches);
    printf("Runs Scored: %d\n", players[highestIndex].runs);
    printf("Wickets Taken: %d\n", players[highestIndex].wickets);
    printf("Batting Average: %.2f\n", players[highestIndex].battingAverage);
}

int main() {
    struct Player players[5];


    for (int i = 0; i < 5; i++) {
        printf("\nEnter details for player %d:\n", i + 1);
        inputPlayerDetails(&players[i]);
    }


    displayHighestAveragePlayer(players, 5);

    return 0;
}


