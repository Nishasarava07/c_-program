#include <stdio.h>


char* replaceSpacesWithHyphens() {
    static char str[100];


    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ') {
            str[i] = '-';
        }
    }

    return str;
}

int main() {

    char* modifiedString = replaceSpacesWithHyphens();
    printf("Modified string: %s\n", modifiedString);

    return 0;
}
