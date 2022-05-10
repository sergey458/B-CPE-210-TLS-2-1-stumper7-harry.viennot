/*
** EPITECH PROJECT, 2022
** stumper
** File description:
** game
*/

#include "hangman.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

static int init_guessed_word(game_t *hangman)
{
    hangman->guessed_word = malloc(sizeof(char) * strlen(hangman->word));
    if (hangman->guessed_word == NULL)
        return 84;
    memset(hangman->guessed_word, '*', strlen(hangman->word));
    return 0;
}

static void check_letter(game_t *hangman, char *tmp)
{
    int i = 0;
    int guessed_letter = 0;

    if (strlen(tmp) != 2 || tmp[0] < 33 && tmp[0] > 126)
        return;
    for (i = 0; hangman->word[i] != '\0'; i++) {
        if (hangman->word[i] == tmp[0]) {
            hangman->guessed_word[i] = tmp[0];
            guessed_letter = 1;
        }
    }
    if (guessed_letter == 0) {
        printf("%c: is not in this word\n", tmp[0]);
        hangman->tries--;
    }
    return;
}

int game(game_t *hangman)
{
    char *tmp = NULL;
    size_t buf = 32;

    if (init_guessed_word(hangman) == 84)
        return 84;
    printf("%s\nTries: %d\n\n", hangman->guessed_word, hangman->tries);
    do {
        write(1, "Your letter: ", 13);
        getline(&tmp, &buf, stdin);
        check_letter(hangman, tmp);
        printf("%s\nTries: %d\n\n", hangman->guessed_word, hangman->tries);
        if (strcmp(hangman->guessed_word, hangman->word) == 0) {
            printf("Congratulations!\n");
            return 0;
        }
    } while (hangman->tries > 0);
    if (hangman->tries == 0)
        printf("You lost!\n");
    return 0;
}
