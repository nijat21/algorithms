#include "life.h"

/*
w a s d -> move the pen up, left, bottom, and right.
x -> lift or lower the pen in order to start or stop drawing.
*/

bool init_game(char **av, t_game *game) {
    game->width = atoi(av[1]);
    game->height = atoi(av[2]);
    game->iter = atoi(av[3]);
    game->i = 0;
    game->j = 0;
    game->alive = 'O';
    game->dead = ' ';
    game->draw = 0;
    game->board = (char **)malloc(game->height * sizeof(char *));
    if (!game->board)
        return false;

    for (int i = 0; i < game->height; i++) {
        game->board[i] = (char *)malloc(game->width * sizeof(char));
        if (!game->board[i]) {
            free_board(game);
            return false;
        }
        for (int j = 0; j < game->width; j++)
            game->board[i][j] = ' ';
    }
    return true;
}

void fill_board(t_game *game) {
    char buf;
    bool err = false;

    while (read(STDIN_FILENO, &buf, 1) == 1) {
        if (buf == 'w') {
            if (game->i > 0)
                game->i--;
        } else if (buf == 's') {
            if (game->i < (game->height - 1))
                game->i++;
        } else if (buf == 'a') {
            if (game->j > 0)
                game->j--;
        } else if (buf == 'd') {
            if (game->j < (game->width - 1))
                game->j++;
        } else if (buf == 'x') {
            game->draw = !game->draw;
        } else
            err = true;

        if (game->draw && !err) {
            if ((game->i >= 0) && (game->i < game->height) && (game->j >= 0) &&
                (game->j < game->width))
                game->board[game->i][game->j] = game->alive;
        }
    }
}

int count_neighbors(t_game *game, int i, int j) {
    int count = 0;
    for (int di = -1; di < 2; di++) {
        for (int dj = -1; dj < 2; dj++) {
            if (di == 0 && dj == 0)
                continue;

            int ci = i + di;
            int cj = j + dj;

            if (ci >= 0 && ci < game->height && cj >= 0 && cj < game->width) {
                if (game->board[ci][cj] == game->alive)
                    count++;
            }
        }
    }
    return count;
}

bool play(t_game *game) {
    char **tmp = (char **)malloc(game->height * sizeof(char *));
    if (!tmp)
        return false;
    for (int i = 0; i < game->height; i++) {
        tmp[i] = (char *)malloc(game->width * sizeof(char));
        if (!tmp[i]) {
            free_arr(&tmp, game->height);
            return false;
        }
    }

    for (int i = 0; i < game->height; i++) {
        for (int j = 0; j < game->width; j++) {
            int nb = count_neighbors(game, i, j);
            if (game->board[i][j] == game->alive) {
                if (nb == 2 || nb == 3)
                    tmp[i][j] = game->alive;
                else
                    tmp[i][j] = game->dead;
            } else {
                if (nb == 3)
                    tmp[i][j] = game->alive;
                else
                    tmp[i][j] = game->dead;
            }
        }
    }
    free_board(game);
    game->board = tmp;
    return true;
}

void print_board(t_game *game) {
    for (int i = 0; i < game->height; i++) {
        for (int j = 0; j < game->width; j++) {
            putchar(game->board[i][j]);
        }
        putchar('\n');
    }
}

void free_arr(char ***arr, int height) {
    for (int i = 0; i < height; i++)
        free((*arr)[i]);
    free((*arr));
    (*arr) = NULL;
}

void free_board(t_game *game) {
    free_arr(&(game->board), game->height);
}

// ./life width height iterations
int main(int ac, char **av) {
    if (ac != 4)
        return 1;

    t_game game;

    if (!init_game(av, &game))
        return 1;

    fill_board(&game);

    for (int i = 0; i < game.iter; i++) {
        if (!play(&game)) {
            free_board(&game);
            return 1;
        }
    }

    print_board(&game);
    free_board(&game);

    return 0;
}