#ifndef LIFE_H
#define LIFE_H

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

typedef struct s_game {
    int width;
    int height;
    int iter;
    char alive;
    char dead;
    int draw;
    int i;
    int j;
    char **board;
} t_game;

bool init_game(char **av, t_game *game);
void fill_board(t_game *game);
int count_neighbors(t_game *game, int i, int j);
bool play(t_game *game);
void print_board(t_game *game);
void free_arr(char ***arr, int height);
void free_board(t_game *game);

#endif