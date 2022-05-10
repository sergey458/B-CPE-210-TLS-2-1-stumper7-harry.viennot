/*
** EPITECH PROJECT, 2022
** stumper
** File description:
** header
*/

#ifndef _HANGMAN_H_
    #define _HANGMAN_H_

typedef struct game_s {
    char **word;
    int tries;
} game_t;

char *text_in_a_string(char *filepath);
int game(game_t *hangman);
int parsing(game_t *hangman, int ac, char **av);

#endif
