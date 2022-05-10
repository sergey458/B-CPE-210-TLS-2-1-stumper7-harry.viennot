/*
** EPITECH PROJECT, 2022
** stumper
** File description:
** main
*/

int main(int ac, char **av)
{
    game_t *hangman = NULL;

    hangman = malloc(sizof(game_t));
    if (hangman == NULL || parsing(hangman, av) == 84)
        return 84;
    game(hangman);
    return 0;
}
    
