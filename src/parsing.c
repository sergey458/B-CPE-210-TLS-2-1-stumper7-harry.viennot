/*
** EPITECH PROJECT, 2022
** stumper
** File description:
** parsing
*/
#include <stddef.h>
#include <stdio.h>
#include "file_to_string.c"
#include "my_str_to_word_array.c"

char *get_dictionary(/*game_t hangman,*/ int ac, char **av)
{
    char *dic = NULL;
    char **words = NULL;
    char sep = '\n';

    dic = text_in_a_string(av[1]);
    for (int i = 0; dic[i] != '\0'; i++)
        printf("%c", dic[i]);
    printf("\n");
    words = my_str_to_word_array(dic, sep);
    if (words[0] == NULL)
        printf("wtf");
    printf("#");
    for (int i = 0; words[i] != NULL; i++)
        printf("%s\n", words[i]);
}

int parsing(/*game_t hangman,*/ int ac, char **av)
{
    get_dictionary(/*game_t hangman,*/ ac, av);
}

int main(int ac, char **av)
{
    parsing(/*hangman,*/ ac, av);
    return 0;
}

