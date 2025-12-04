#include <stdio.h>
#include <string.h>
#include <time.h>

int main() {
    char text[] = "The quick brown fox jumps over the lazy dog";
    char input[200];

    printf("===== TYPING TUTOR =====\n");
    printf("Type the following sentence:\n\n");
    printf("%s\n\n", text);

    printf("Press ENTER when ready...");
    getchar();

    time_t start = time(NULL);   // start time
    printf("\nStart typing below:\n");
    fgets(input, sizeof(input), stdin);  // user types

    time_t end = time(NULL);     // end time

    int time_taken = end - start;

    // Remove newline
    input[strcspn(input, "\n")] = 0;

    // Accuracy calculation
    int correct = 0;
    int total = strlen(text);

    for (int i = 0; i < total; i++) {
        if (input[i] == text[i]) {
            correct++;
        }
    }

    float accuracy = (correct * 100.0) / total;

    // WPM calculation (Words per minute)
    float words = 9;   // "The quick brown fox jumps over the lazy dog" = 9 words
    float wpm = (words / time_taken) * 60;

    printf("\n===== RESULTS =====\n");
    printf("Time taken : %d seconds\n", time_taken);
    printf("Accuracy   : %.2f%%\n", accuracy);
    printf("Speed      : %.2f WPM\n", wpm);

    printf("\nThank you for using Typing Tutor!\n");

    return 0;
}
