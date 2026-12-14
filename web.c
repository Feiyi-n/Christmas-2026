
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {

    srand((unsigned)time(NULL));

    FILE *fp = fopen("christmas-data.js", "w");

    if (fp == NULL) {
        printf("Error creating file!\n");
        return 1;
    }

    int height = 12;

    // Generate Christmas tree
    fprintf(fp, "const treeRows = [\n");

    // Golden star
    fprintf(fp, "  \"%*sS\",\n", height - 1, "");

    for (int i = 0; i < height; i++) {

        fprintf(fp, "  \"");

        // Spaces
        for (int j = 0; j < height - i - 1; j++)
            fprintf(fp, " ");

        // Random decorations
        for (int j = 0; j < 2 * i + 1; j++) {

            int decoration = rand() % 10;

            if (decoration == 0)
                fprintf(fp, "o");
            else if (decoration == 1)
                fprintf(fp, "@");
            else if (decoration == 2)
                fprintf(fp, "+");
            else
                fprintf(fp, "*");
        }

        fprintf(fp, "\",\n");
    }

    // Tree trunk
    for (int i = 0; i < 2; i++)
        fprintf(fp, "  \"%*s|||\",\n", height - 2, "");

    fprintf(fp, "];\n");

    // Christmas wishes
    const char *wishes[5] = {
        "May 2027 be filled with happiness and laughter.",
        "May all your little wishes come true.",
        "May your new year be full of beautiful adventures.",
        "May your worries shrink and your happiness grow.",
        "May your dreams compile without errors."
    };

    int used[5] = {0};

    fprintf(fp, "const giftWishes = [\n");

    for (int i = 0; i < 3; i++) {

        int index;

        do {
            index = rand() % 5;
        } while (used[index] == 1);

        used[index] = 1;

        fprintf(fp, "  \"%s\",\n", wishes[index]);
    }

    fprintf(fp, "];\n");

    fclose(fp);

    printf("Christmas magic successfully generated!\n");

    return 0;
}
