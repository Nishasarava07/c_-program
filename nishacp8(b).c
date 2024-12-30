#include <stdio.h>
#include <string.h>

struct book {
    char title[100];
    char author[50];
    float price;
    char isbn[20];
};
void displayBook(struct book b) {
    printf("Title: %s\n", b.title);
    printf("Author: %s\n", b.author);
    printf("Price: $%.2f\n", b.price);
    printf("ISBN: %s\n", b.isbn);
    printf("---------------------------------\n");
}

int main() {
    struct book books[10];

    printf("Enter details of 10 books:\n");
    for (int i = 0; i < 10; i++) {
        printf("\nBook %d:\n", i + 1);
        printf("Enter title: ");
        getchar();
        fgets(books[i].title, sizeof(books[i].title), stdin);
        books[i].title[strcspn(books[i].title, "\n")] = '\0';

        printf("Enter author: ");
        fgets(books[i].author, sizeof(books[i].author), stdin);
        books[i].author[strcspn(books[i].author, "\n")] = '\0';

        printf("Enter price: ");
        scanf("%f", &books[i].price);

        printf("Enter ISBN: ");
        getchar();
        fgets(books[i].isbn, sizeof(books[i].isbn), stdin);
        books[i].isbn[strcspn(books[i].isbn, "\n")] = '\0';
    }

    printf("\nBooks with price above $500:\n");
    printf("---------------------------------\n");
    for (int i = 0; i < 10; i++) {
        if (books[i].price > 500) {
            displayBook(books[i]);
        }
    }

    return 0;
}
