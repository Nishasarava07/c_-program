#include <stdio.h>


enum Colours {
    RED,
    GREEN,
    BLUE
};

int main() {

    enum Colours myColour = RED;


    switch (myColour) {
        case RED:
            printf("The selected colour is RED.\n");
            break;
        case GREEN:
            printf("The selected colour is GREEN.\n");
            break;
        case BLUE:
            printf("The selected colour is BLUE.\n");
            break;
        default:
            printf("Unknown colour.\n");
            break;
    }

    return 0;
}

