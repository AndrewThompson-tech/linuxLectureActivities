#include <stdio.h>
#include <string.h>

int main() {
    char answer[100];

    // Correct answers
    const char *cafeteria = "2026";
    const char *janitorCloset = "Cardinal";
    const char *serverRoom = "Pitzer";
    const char *textBooks = "Ascend";

    // Ask questions
    printf("What is the flag for Cafeteria? ");
    scanf("%99s", answer);
    if (strcmp(answer, cafeteria) != 0) {
        printf("Incorrect answer.\n");
        return 1;
    }

    printf("What is the flag for JanitorCloset? ");
    scanf("%99s", answer);
    if (strcmp(answer, janitorCloset) != 0) {
        printf("Incorrect answer.\n");
        return 1;
    }

    printf("What is the flag for ServerRoom? ");
    scanf("%99s", answer);
    if (strcmp(answer, serverRoom) != 0) {
        printf("Incorrect answer.\n");
        return 1;
    }

    printf("What is the flag for TextBooks? ");
    scanf("%99s", answer);
    if (strcmp(answer, textBooks) != 0) {
        printf("Incorrect answer.\n");
        return 1;
    }

    // Final output
    printf("\nAll answers correct.\n\n");

    printf("How many total nodes does the Ohio SuperComputer have across all three clusters?\n");
    printf("total = Pitzer + Ascend + Cardinal\n");
    printf("The total is the password for the principalOffice\n");

    return 0;
}