/*
** EPITECH PROJECT, 2022
** stumper
** File description:
** random from array
*/

#include "hangman.h"
#include <stdlib.h>

char *get_random_from_array(char **array, int len)
{
    int i = 0;
    int j;
    char *temp;

    for (i = 0; i < len - 2; i++) {
        j = i + (rand() % ((len - 1) - i));
        temp = array[i];
        array[i] = array[j];
        array[j] = temp;
    }
    return array[0];
}
