/*
** EPITECH PROJECT, 2022
** stumper
** File description:
** header
*/

#ifndef _HANGMAN_H_
    #define _HANGMAN_H_

typedef struct game_s {
    char *word;
    char *guessed_word;
    int tries;
} game_t;

char *text_in_a_string(char *filepath);
int game(game_t *hangman);
int parsing(game_t *hangman, int ac, char **av);
int my_str_isnum(const char *str);
char *get_random_from_array(char **array, int len);
char **my_str_to_word_array(char *str, char separator);

#endif
