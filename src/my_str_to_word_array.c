/*
** EPITECH PROJECT, 2022
** lib
** File description:
** str to words array
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <unistd.h>

char **string_to_arr_ext(char **array, char *str, int count, char separator)
{
    char *temp = NULL;
    int i = 0;
    int x;
    int boucle;
    
    for (int j, boucle = 0; boucle <= count; boucle++) {
        j = i;
        for (x = 0; str[j] != separator && str[j] != '\0'; j++, x++);
        temp = malloc(sizeof(char) * (x + 1));
        if (temp == NULL) {
            printf("sent null here");
            return NULL;
        }
        for (x = 0; str[i] != separator && str[i] != '\0'; i++, x++)
            temp[x] = str[i];
        temp[x] = '\0';
        array[boucle] = temp;
        i++;
    }
    array[boucle] = NULL;
    return array;
}

char **my_str_to_word_array(char *str, char separator)
{
    char **array = NULL;
    int count = 0;

    printf("ici");
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == separator) {
            count += 1;
        }
    }
    array = malloc(sizeof(char *) * (count + 2));
    if (array == NULL) {
        printf("null in here");
        return NULL;
    }
    array = string_to_arr_ext(array, str, count, separator);
    for (int i = 0; array[i] != NULL; i++)
        printf("%s\n", array[i]);
    return array;
}
