/*
** EPITECH PROJECT, 2022
** stumper
** File description:
** parsing
*/

#include "hangman.h"
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

static int arraylen(char **array)
{
    int i = 0;

    for (; array[i] != NULL; i++);
    return i;
}

static char **get_dictionnary(char **av)
{
    char *dic = NULL;
    char **words;

    dic = text_in_a_string(av[1]);
    if (dic == NULL)
        return NULL;
    for (int i = 0; dic[i] != '\0'; i++) {
        if (dic[i] == '\n')
            continue;
        if (dic[i] < 33 && dic[i] > 126)
            return NULL;
    }
    words = my_str_to_word_array(dic, '\n');
    free(dic);
    return words;
}

int parsing(game_t *hangman, int ac, char **av)
{
    char **words = NULL;

    if (ac > 3 || ac < 2)
        return 84;
    hangman->tries = 10;
    if (ac == 3) {
        if (my_str_isnum(av[2]) != 1)
            return 84;
        hangman->tries = atoi(av[2]);
    }
    words = get_dictionnary(av);
    if (words == NULL)
        return 84;
    hangman->word = get_random_from_array(words, arraylen(words));
    for (int i = 1; words[i] != NULL; i++)
        free(words[i]);
    hangman->guessed_word = NULL;
    return 0;
}
