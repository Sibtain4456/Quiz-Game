#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

/* Macros */
#define TOTAL_QUESTIONS 4
#define OPTIONS_PER_QUESTION 4

/* Function prototypes */
int displayQuestion(
    const char *question,
    const char *options[],
    char correctOption,
    int points
);
void gameOver(void);

int main() {
    // Questions, Options, & Answers.
    const char *questions[TOTAL_QUESTIONS] = {
        "Who wrote the Indian national anthem 'Jana Gana Mana'?",
        "Which element has the chemical symbol 'O'?",
        "Which Indian city is known as the 'Pink City'?",
        "Which country is the largest producer of coffee in the world?"
    };

    const char *options[TOTAL_QUESTIONS][OPTIONS_PER_QUESTION] = {
        {"A. Rabindranath Tagore", "B. Mahatma Gandhi", "C. Subhas Chandra Bose", "D. Bankim Chandra Chatterjee"},
        {"A. Oganesson", "B. Osmium", "C. Oxygen", "D. Oxide"},
        {"A. Jaipur", "B. Udaipur", "C. Jodhpur", "D. Bikaner"},
        {"A. Colombia", "B. Brazil", "C. Vietnam", "D. Ethiopia"}
    };

    char correctOptions[TOTAL_QUESTIONS] = {'A', 'C', 'A', 'B'};
    int points[TOTAL_QUESTIONS] = {10, 30, 80, 150}; // Points for each Question

    int totalScore = 0;

    // Introduction
    printf("Welcome to the Quiz Game (KBC-style)\n");
    printf("Answer correctly to earn points.\n");
    printf("One wrong answer ends the game.\n\n");

    // Loop through the Questions
    for (int i = 0; i < TOTAL_QUESTIONS; i++) {
        int earned = displayQuestion(
            questions[i],
            options[i],
            correctOptions[i],
            points[i]
        );

        if (earned == 0) {
            gameOver();
            printf("Final Score: %d\n", totalScore);
            return 0;
        }

        totalScore += earned;
    }

    // if Players completed all questions
    printf("\nCongratulations! You completed the quiz.\n");
    printf("Final Score: %d\n", totalScore);
    printf("You are the champion!\n");

    return 0;
}

int displayQuestion(
    const char *question,
    const char *options[],
    char correctOption,
    int points
) {
    char userAnswer;

    printf("Question: %s\n", question);
    for (int i = 0; i < OPTIONS_PER_QUESTION; i++) {
        printf("%s\n", options[i]);
    }

    printf("Enter your answer (A, B, C, D): ");
    scanf(" %c", &userAnswer);

    userAnswer = toupper(userAnswer);

    // check the Answer wheither correct, wrong, or invalid.
    if (userAnswer < 'A' || userAnswer > 'D') {
        printf("Invalid input! Please enter A, B, C, or D.\n\n");
        return 0;
    }

    if (userAnswer == correctOption) {
        printf("Correct! You earned %d points.\n\n", points);
        return points;
    } else {
        printf("Wrong answer! Correct answer was %c.\n", correctOption);
        return 0;
    } // Exit the program
}

void gameOver(void) {
    printf("\nGame Over! Better luck next time.\n");
}
