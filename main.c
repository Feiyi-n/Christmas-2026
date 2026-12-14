

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define GREEN  "\033[32m"
#define RED    "\033[31m"
#define YELLOW "\033[33m"
#define CYAN   "\033[36m"
#define RESET  "\033[0m"

void print_tree(int height) {

    // Golden star
    for (int j = 0; j < height - 1; j++) {
        printf(" ");
    }

    printf(YELLOW "★\n" RESET);

    // Christmas tree
    for (int i = 0; i < height; i++) {

        // Print spaces
        for (int j = 0; j < height - i - 1; j++) {
            printf(" ");
        }

        // Print branches and decorations
        for (int j = 0; j < 2 * i + 1; j++) {

            int decoration = rand() % 10;

            if (decoration == 0)
                printf(RED "o" RESET);

            else if (decoration == 1)
                printf(YELLOW "o" RESET);

            else if (decoration == 2)
                printf(CYAN "+" RESET);

            else
                printf(GREEN "*" RESET);
        }

        printf("\n");
    }

    // Tree trunk
    for (int i = 0; i < 2; i++) {

        for (int j = 0; j < height - 2; j++) {
            printf(" ");
        }

        printf(YELLOW "|||\n" RESET);
    }

    // Christmas presents
    printf("\n");
    for (int j = 0; j < height - 5; j++) {
        printf(" ");
    }
    printf("🎁 🎁 🎁\n");
}

void open_gift(void) {

    char wishes[5][200] = {
        "May 2027 be filled with happiness and laughter.",
        "May all your little wishes come true.",
        "May your new year be full of beautiful adventures.",
        "May your worries shrink and your happiness grow.",
        "May your dreams compile without errors."
    };

    int index = rand() % 5;

    printf(YELLOW "\nYour Christmas wish:\n" RESET);
    printf("%s\n", wishes[index]);
}

int main(void) {

    char name[100];

    printf("Enter your name: ");

    if (scanf(" %99[^\n]", name) != 1)
        return 1;

    srand(time(NULL));

    printf("Christmas.exe\n");
    printf("Initializing Christmas magic...\n\n");

    print_tree(12);

    printf(YELLOW "\nMerry Christmas!\n" RESET);

    int choice;

    printf("\nChoose your Christmas present!\n");
    printf("  1    2    3\n");
    printf(" 🎁   🎁   🎁\n");

    printf("\nYour choice: ");

    if (scanf("%d", &choice) == 1 &&
        choice >= 1 && choice <= 3) {

        open_gift();

    } else {
        printf("Santa couldn't find that present!\n");
    }

    return 0;
}
