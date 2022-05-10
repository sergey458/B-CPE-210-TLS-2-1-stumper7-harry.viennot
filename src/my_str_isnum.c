/*
** EPITECH PROJECT, 2021
** C Pool Day 06
** File description:
** task13
*/

// clang-format off
int my_str_isnum(const char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] < '0' || str[i] > '9')
            return (0);
    }
    return (1);
}
