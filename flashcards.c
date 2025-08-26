#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_CARDS 100
#define MAX_LINE 256

typedef struct {
    char question[MAX_LINE];
    char answer[MAX_LINE];
} Flashcard;

int load_flashcards(const char *filename, Flashcard cards[], int max_cards);
void run_quiz(Flashcard cards[], int total_cards);

int main(void) {
    Flashcard cards[MAX_CARDS];
    int total = load_flashcards("flashcards.txt", cards, MAX_CARDS);

    if (total == -1) {
        printf("Failed to load flashcards.\n");
        return 1;
    }

    printf("Loaded %d flashcards.\n\n", total);
    run_quiz(cards, total);
    return 0;
}

int load_flashcards(const char *filename, Flashcard cards[], int max_cards) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        return -1;
    }

    int count = 0;
    char line[MAX_LINE];

    while (fgets(line, sizeof(line), file) != NULL && count < max_cards) {
        line[strcspn(line, "\n")] = '\0';
        strcpy(cards[count].question, line);

        if (fgets(line, sizeof(line), file) == NULL) {
            break;
        }
        line[strcspn(line, "\n")] = '\0';
        strcpy(cards[count].answer, line);

        count++;
    }

    fclose(file);
    return count;
}

void run_quiz(Flashcard cards[], int total_cards) {
    char user_input[MAX_LINE];
    int score = 0;

    for (int i = 0; i < total_cards; i++) {
        printf("Q%d: %s\n> ", i + 1, cards[i].question);
        fgets(user_input, sizeof(user_input), stdin);
        user_input[strcspn(user_input, "\n")] = '\0';

        if (strcasecmp(user_input, cards[i].answer) == 0) {
            printf("✅ Correct!\n\n");
            score++;
        } else {
            printf("❌ Incorrect. The correct answer is: %s\n\n", cards[i].answer);
        }
    }

    printf("🎉 You scored %d out of %d!\n", score, total_cards);
}

