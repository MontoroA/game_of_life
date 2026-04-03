#ifndef UTILS
#define UTILS

#include <stdbool.h>

//Grillas cuadradas
int default_side_size = 10;
int default_gen_limit = 100;

struct game_map {
    int side;
    int gen;
    bool * grid;
};

void generator(struct game_map * map);

#endif