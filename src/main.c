/*
** EPITECH PROJECT, 2022
** stumper
** File description:
** main
*/

#include "hangman.h"
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main(int ac, char **av)
{
    game_t *hangman = NULL;

    srand(time(NULL));
    hangman = malloc(sizeof(game_t));
    if (hangman == NULL || parsing(hangman, ac, av) == 84)
        return 84;
    game(hangman);
    return 0;
}
    
