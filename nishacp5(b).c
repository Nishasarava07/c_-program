#include <stdio.h>

char* my_strtok(char* str, const char* delimiter) {
    static char* current_position = NULL;
    char* token;


    if (str != NULL) {
        current_position = str;
    }

    if (current_position == NULL) {
        return NULL;
    }


    while (*current_position && strchr(delimiter, *current_position)) {
        current_position++;
    }


    if (*current_position == '\0') {
        return NULL;
    }


    token = current_position;


    while (*current_position && !strchr(delimiter, *current_position)) {
        current_position++;
    }


    if (*current_position) {
        *current_position = '\0';
        current_position++;
    }

    return token;
}

int main() {
    char str[] = "Hello, World! Welcome to C programming.";
    const char* delimiters = " ,.!";


    char* token = my_strtok(str, delimiters);


    while (token != NULL) {
        printf("Token: %s\n", token);
        token = my_strtok(NULL, delimiters);
    }

    return 0;
}
